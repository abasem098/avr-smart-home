/******************************************************************************
 * Module: LDR
 *
 * File Name: ldr.c
 *
 * Description: Source file for LDR
 *******************************************************************************/
#include "gpio.h"
#include "ldr.h"
#include "adc.h"

void LDR_init(void) {
	GPIO_setupPinDirection(LDR_SENSOR_PORT_ID, LDR_SENSOR_PIN_ID, PIN_INPUT);
}

uint16 LDR_getLightIntensity(void) {
	uint8 LDR_value = 0;

	uint16 adc_value = 0;

	/* Read ADC channel where the temperature sensor is connected */
	adc_value = ADC_readChannel(LDR_SENSOR_CHANNEL_ID);

	/* Calculate the temperature from the ADC value*/
	LDR_value = (((uint32)adc_value*LDR_SENSOR_MAX_LIGHT_INTENSITY*ADC_REF_VOLT_VALUE)/(ADC_MAXIMUM_VALUE*LDR_SENSOR_MAX_VOLT_VALUE));
	return LDR_value;
}

