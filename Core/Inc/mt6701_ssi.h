/*
 * mt6701_ssi.h
 *
 *  Created on: May 15, 2026
 *      Author: user
 */

#ifndef INC_MT6701_SSI_H_
#define INC_MT6701_SSI_H_

#include "spi.h"

#define MT6701_SPI_HANDLE_ADDR &hspi1
#define SPI_TIMEOUT 2
#define PAYLOAD_LENGTH 18  // bits

typedef enum
{
	ENCODER_OK = 0,
	SSI_ERROR,
	CRC_ERROR,
	LOSS_OF_TRACK,
	MAGNETIC_FIELD_TOO_STRONG,
	MAGNETIC_FIELD_TOO_WEAK
} mt6701_status_t;

uint8_t crc6ssi(uint32_t _data, uint8_t _n_of_bits);
mt6701_status_t readEncoder(float *_position, uint16_t *_position_raw,
		uint8_t *_button);

#endif /* INC_MT6701_SSI_H_ */
