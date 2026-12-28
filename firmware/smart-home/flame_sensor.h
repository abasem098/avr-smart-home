 /******************************************************************************
 * Module: Flame_Sensor
 *
 * File Name: flame_sensor.h
 *
 * Description: Header file for Flame Sensor
 *******************************************************************************/

#ifndef FLAME_SENSOR_H_
#define FLAME_SENSOR_H_


#include "std_types.h"




#define Flame_Sensor_PORT_ID PORTD_ID
#define Flame_Sensor_PIN_REGISTER_ID PIND
#define Flame_Sensor_PIN_ID PIN2_ID


void FlameSensor_init(void);

uint8 FlameSensor_getValue(void);


#endif /* FLAME_SENSOR_H_ */
