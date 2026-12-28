/******************************************************************************
 * Module: Flame_Sensor
 *
 * File Name: flame_sensor.c
 *
 * Description: Source file for Flame Sensor
 *******************************************************************************/
#include "flame_sensor.h"
#include "gpio.h"
#include "common_macros.h"
#include <avr/io.h>
#include <avr/interrupt.h>

volatile uint8 Flame_Flag = FALSE;

void FlameSensor_init(void) {

	GPIO_setupPinDirection(Flame_Sensor_PORT_ID, Flame_Sensor_PIN_ID,
			PIN_INPUT);
	MCUCR |= (1 << ISC00);
	MCUCR &= ~(1 << ISC01);
	GICR |= (1 << INT0); // Enable INT0
	SREG |= (1 << 7); // Enable global interrupts
}


ISR(INT0_vect) {

	Flame_Flag = !(Flame_Flag);

}

uint8 FlameSensor_getValue(void) {

	return Flame_Flag;

}
