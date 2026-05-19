# MagnTek MT6701 absolute encoder feedback control loop demo using Stabilus POWERISE actuator [STM32L432KC]
The main story is told [here](https://github.com/ufnalski/as5600_speed_position_feedback_l432kc). The AS5600 was selected there as a position sensor. Another popular choice among DIY-ers is the [MT6701](https://www.magntek.com.cn/upload/pdf/202407/MT6701_Rev.1.8.pdf). A bare-bones SSI communication examble is provided. More on the SSI can be found [here](https://github.com/ufnalski/absolute_encoder_amt232av_ssi_g431kb). Implementing the speed feedback loop is on your side - just copy it from the [AS5600](https://github.com/ufnalski/as5600_speed_position_feedback_l432kc) example. Have fun with absolute encoders! 

![MT6701 absolute encoder in action](/Assets/Images/mt6701_in_action.jpg)
![MT6701 absolute encoder serial plotter](/Assets/Images/mt6701_web_serial_plotter.JPG)

> [!IMPORTANT]
> There are at least five popular [evalboards](https://www.amazon.pl/s?k=mt6701). Choose your wisely - not all of them give access to the SSI interface. I had to tinker with mine as shown in the photo.

![MT6701 SSI enabled](/Assets/Images/mt6701_ssi_enabled.jpg)

# Tools and materials used
* [UV curing solder mask ink](https://allegro.pl/listing?string=uvh900) (Mechanic)
* [UV curing lamp L1 Pro](https://allegro.pl/listing?string=%22Mechanic%20L1%20Pro%22) (Mechanic)

# Tools not tested yet
* [MT6701_ConfigTool](https://github.com/DigitalAllianceStudio/MT6701_ConfigTool) (Digital Alliance Studio)

# Missing files?
Don't worry. Just log in to MyST and hit Alt-K to generate /Drivers/CMCIS/ and /Drivers/STM32L4xx_HAL_Driver/ based on the .ioc file. After a couple of seconds your project will be ready for building.

# Datasheet
* [MT6701 Hall Based Angle Position Encoder Sensor](https://www.magntek.com.cn/search/resulten?keys=mt6701) (MagnTek, now part of NOVOSENSE)

# Exemplary project that uses MT6701
* [MT6701 SimpleFOC driver](https://github.com/simplefoc/Arduino-FOC-drivers/tree/master/src/encoders/mt6701) (SimpleFOC)

# What next?
Maybe [TLI5012BE1000](https://www.infineon.com/assets/row/public/documents/24/49/infineon-tli5012b-e1000-datasheet-en.pdf) from Infineon (used in [Unit RollerCAN](https://github.com/ufnalski/m5stack_rollercan_barebone_g431kb))? The list goes on and on (endlessly?).

# Call to action
Create your own [home laboratory/workshop/garage](http://ufnalski.edu.pl/proceedings/sene2025/Ufnalski_PE_formatted_SENE_2025.pdf)! Get inspired by [ControllersTech](https://www.youtube.com/@ControllersTech), [DroneBot Workshop](https://www.youtube.com/@Dronebotworkshop), [Andreas Spiess](https://www.youtube.com/@AndreasSpiess), [GreatScott!](https://www.youtube.com/@greatscottlab), [bitluni's lab](https://www.youtube.com/@bitluni), [ElectroBOOM](https://www.youtube.com/@ElectroBOOM), [Phil's Lab](https://www.youtube.com/@PhilsLab), [atomic14](https://www.youtube.com/@atomic14), [That Project](https://www.youtube.com/@ThatProject), [Paul McWhorter](https://www.youtube.com/@paulmcwhorter), [Max Imagination](https://www.youtube.com/@MaxImagination), [Nikodem Bartnik](https://www.youtube.com/@nikodembartnik), [Stuff Made Here](https://www.youtube.com/@StuffMadeHere), [Mario's Ideas](https://www.youtube.com/@marios_ideas), [Aaed Musa](https://www.aaedmusa.com/), [Haase Industries](https://www.youtube.com/@h1tec), and many other professional hobbyists sharing their awesome projects and tutorials! Shout-out/kudos to all of them!

> [!WARNING]
> Electric drives and feedback control systems - do try them at home :grey_exclamation:

220+ challenges to start from: [Control Engineering for Hobbyists at the Warsaw University of Technology](http://ufnalski.edu.pl/control_engineering_for_hobbyists/Control_Engineering_for_Hobbyists_list_of_challenges.pdf).

Stay tuned!

0xBU

PS. Be seeing you at the ["Hack your future in the world of electrified transportation!"](http://ufnalski.edu.pl/control_engineering_for_hobbyists/2026_dzien_otwarty_we/Dzien_Otwarty_WE_2026_Control_Engineering_for_Hobbyists.pdf) event, high schoolers :sunglasses:
