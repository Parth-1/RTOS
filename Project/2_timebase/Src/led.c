/*
 * led.c
 *
 *  Created on: Dec 6, 2026
 *      Author: Parth
 */
/*
 * This uses nucleo board instead of discovery board
 */


#include "led.h"

#define GPIOAEN		(1U<<0)
#define LED_PIN		(1U<<5)

void led_init(void)
{
/*Enable clock access to led port (Port A)*/
	RCC->AHB1ENR |= GPIOAEN;

/* Set led pin as output pin*/
	GPIOA->MODER |= (1U<<10);			//MODER 5 was in on 10,11 on page 185
	GPIOA->MODER &=~(1U<<11);

}
/*Set led pin as output pin*/
void led_on(void)
{
/*Set led pin HIGH (PA5)*/
	GPIOA->ODR |= LED_PIN;
}
void led_off(void)
{
/*Set led pin LOW (PA5)*/
	GPIOA->ODR &= ~LED_PIN;
}

