/******************************************************************************
 * Module: ADC
 *
 * File Name: adc.c
 *
 * Description: Source file for AVR ADC
 *******************************************************************************/
#include "common_macros.h"
#include "adc.h"
#include <avr/interrupt.h>

/*****************************************************************************/
/*****************************************************************************/

//Using Interrupts

/*volatile uint16_t ADC_val = 0; // Use uint16_t for consistency
volatile uint8_t adc_conversion_complete = 0; // Flag to indicate new ADC data

void ADC_readChannel(uint8_t channel_num) {
	channel_num &= 0x07; // Ensure channel number is 0-7
	ADMUX &= 0xE0; // Clear previous channel selection
	ADMUX = ADMUX | channel_num; // Set new channel
	SET_BIT(ADCSRA, ADSC); // Start ADC conversion
}

ISR(ADC_vect) {
	ADC_val = ADC; // Read ADC result
	adc_conversion_complete = 1; // Set flag to indicate new data
}

void ADC_init(void) {
	//ADMUX |= (1 << REFS0) | (1 << REFS1); // Internal 2.56V reference

	ADMUX |= (1 << REFS0); // Internal 5V reference
	ADMUX &= ~(1<<REFS1); // Internal 5V reference

	ADCSRA = (1 << ADEN) | (1 << ADPS2) | (1 << ADPS1) | (1 << ADPS0)
			| (1 << ADIE); // Enable ADC, set prescaler to 128, enable ADC interrupt
}
*/

/*****************************************************************************/
/*****************************************************************************/

//Using Polling

void ADC_init(void) {

 // ADMUX Register Bits Description:
 // REFS1:0 = 01 to choose AVCC = 5v as reference voltage
 // ADLAR   = 0 right adjusted
 // MUX4:0  = 00000 to choose channel 0 as initialization

 ADMUX |= (1 << REFS0);
 ADMUX |= (1 << REFS1);//1 for ref voltage of 2.56V

 //ADCSRA Register Bits Description:
 //ADEN    = 1 Enable ADC
 //ADIE    = 0 Disable ADC Interrupt
 //ADATE   = 0 Disable Auto Trigger
 // ADPS2:0 = 111 to choose ADC_Clock = F_CPU/128 = 16Mhz/128 = 125Khz --> ADC must operate in range 50-200Khz

 ADCSRA = (1 << ADEN) | (1 << ADPS2) | (1 << ADPS1) | (1 << ADPS0);
 }

 uint16 ADC_readChannel(uint8 channel_num) {
 channel_num &= 0x07; // Input channel number must be from 0 --> 7
 ADMUX &= 0xE0; // Clear first 5 bits in the ADMUX (channel number MUX4:0 bits) before set the required channel
 ADMUX = ADMUX | channel_num; // Choose the correct channel by setting the channel number in MUX4:0 bits
 SET_BIT(ADCSRA, ADSC); // Start conversion write '1' to ADSC
 while (BIT_IS_CLEAR(ADCSRA, ADIF))
 ; // Wait for conversion to complete, ADIF becomes '1'
 SET_BIT(ADCSRA, ADIF); // Clear ADIF by write '1' to it :)
 return ADC;
 // Read the digital value from the data register
 }

