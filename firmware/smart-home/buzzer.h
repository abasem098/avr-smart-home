 /******************************************************************************
 *
 * Module: Buzzer
 *
 * File Name: buzzer.h
 *
 * Description: Header file for the Buzzer driver
 *
 *******************************************************************************/

#ifndef BUZZER_H_
#define BUZZER_H_

#include "std_types.h"


#define Buzzer_PORT_ID PORTD_ID
#define Buzzer_PIN_ID PIN3_ID


/*void Operate_Buzzer(uint8 PORT_NO, uint8 PIN_NO);

void Stop_Buzzer(uint8 PORT_NO, uint8 PIN_NO);*/

void Buzzer_init(void);

void Buzzer_on(void);

void Buzzer_off(void);

#endif /* BUZZER_H_ */
