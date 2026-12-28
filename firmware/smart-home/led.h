/******************************************************************************
 *
 * Module: LED
 *
 * File Name: led.h
 *
 * Description: Header file for the LED driver
 *
 *******************************************************************************/
#ifndef LED_H_
#define LED_H_

#include "std_types.h"
#include "gpio.h"

#define LED_PORT_ID PORTB_ID
#define Config POSITIVE_CONFIG

typedef enum {
	NEGATIVE_CONFIG, POSITIVE_CONFIG
} LED_ConfigType;
typedef enum {
	LED_PIN0,
	LED_PIN1,
	LED_PIN2,
	LED_PIN3,
	LED_PIN4,
	LED_PIN5,
	LED_PIN6,
	LED_PIN7
} LED_ID;

void LEDS_init(void);
void LED_on(LED_ID id);
void LED_off(LED_ID id);
/*void LED_OFF(uint8 PORT_NO, uint8 PIN_NO, LED_ConfigType Config);
 void LED_ON(uint8 PORT_NO, uint8 PIN_NO, LED_ConfigType Config);*/

/*Description:
 * functions shall set the direction and according to the
 * configuration write the logic to operate the led
 */

#endif /* LED_H_ */
