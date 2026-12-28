 /******************************************************************************
 *
 * Module: PWM
 *
 * File Name: pwm.h
 *
 * Description: Header file for the PWM driver
 *
 *******************************************************************************/
#ifndef PWM_H_
#define PWM_H_

#include "std_types.h"

#define PWM_PIN PIN3_ID
#define PWM_PORT PORTB_ID

void PWM_Timer0_Start(uint8 duty_cycle);

/*o Initializes Timer0 in PWM mode and sets the required duty cycle.
o Prescaler: F_CPU/1024
o Non-inverting mode
o The function configures OC0 as the output pin.*/


#endif /* PWM_H_ */
