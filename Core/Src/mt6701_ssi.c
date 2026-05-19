/*
 * mt6701_ssi.c
 *
 *  Created on: May 15, 2026
 *      Author: user
 */

#include "mt6701_ssi.h"

uint8_t ssi_raw_bytes[3];
uint8_t ssi_crc_expected;
uint8_t ssi_crc_actual;
uint32_t ssi_data_for_validation;

// https://stackoverflow.com/questions/71462986/how-to-calculate-the-6-bit-crc-using-the-c-programming-lanuguage
uint8_t crc6ssi(uint32_t _data, uint8_t _n_of_bits)
{
	while (_n_of_bits--)
	{
		_data = _data & 0x80000000 ? (_data << 1) ^ 0x0c000000 : _data << 1; // x^6 + x + 1
	}
	return _data >> 26;
}

// https://www.magntek.com.cn/upload/pdf/202407/MT6701_Rev.1.8.pdf
mt6701_status_t readEncoder(float *_position, uint16_t *_position_raw,
		uint8_t *_button)
{
	HAL_GPIO_WritePin(MT6701_SSI_CSN_GPIO_Port, MT6701_SSI_CSN_Pin,
			GPIO_PIN_RESET);
	if (HAL_SPI_Receive(MT6701_SPI_HANDLE_ADDR, ssi_raw_bytes, 3, SPI_TIMEOUT)
			== HAL_OK)
	{
		HAL_GPIO_WritePin(MT6701_SSI_CSN_GPIO_Port, MT6701_SSI_CSN_Pin,
				GPIO_PIN_SET);
		ssi_data_for_validation = (((uint32_t) (ssi_raw_bytes[0]) << 24)
				| ((uint32_t) (ssi_raw_bytes[1]) << 16)
				| ((uint32_t) (ssi_raw_bytes[2]) << 8))
				& (0xFFFFFFFF << (32 - PAYLOAD_LENGTH));
		ssi_crc_actual = crc6ssi(ssi_data_for_validation, PAYLOAD_LENGTH);
		ssi_crc_expected = ssi_raw_bytes[2] & 0x3F;
		if (ssi_crc_actual == ssi_crc_expected)
		{
			*_position_raw =
					((ssi_raw_bytes[0] << 6) | (ssi_raw_bytes[1] >> 2));
			*_position = (float) ((ssi_raw_bytes[0] << 6)
					| (ssi_raw_bytes[1] >> 2)) / 16384.0f * 360.0f;
			*_button = ssi_raw_bytes[1] & 0x01;

			if (((ssi_raw_bytes[1] & (0x01 << 1)) >> 1) == 1)
			{
				return LOSS_OF_TRACK;
			}
			else if (((ssi_raw_bytes[2] & (0x01 << 7)) >> 7) == 1)
			{
				return MAGNETIC_FIELD_TOO_WEAK;
			}
			else if (((ssi_raw_bytes[2] & (0x01 << 6)) >> 6) == 1)
			{
				return MAGNETIC_FIELD_TOO_STRONG;
			}
			else
			{
				return ENCODER_OK;
			}
		}
		else
		{
			return CRC_ERROR;
		}
	}
	else
	{
		HAL_GPIO_WritePin(MT6701_SSI_CSN_GPIO_Port, MT6701_SSI_CSN_Pin,
				GPIO_PIN_SET);
		return SSI_ERROR;
	}
}
