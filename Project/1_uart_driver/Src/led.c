/*
 * led.c
 *
 *  Created on: Dec 6, 2026
 *      Author: Parth
 */


#include "led.h"

#define GPIODEN		(1U<<3)
#define LED_PIN		(1U<<13)

void led_init(void)
{
/*Enable clock access to led port (Port D)*/
	RCC->AHB1ENR |= GPIODEN;

/* Set led pin as output pin*/
	GPIOD->MODER |= (1U<<26);			//MODER 13 was in on 26,27 on page 283
	GPIOD->MODER &=~(1U<<27);

}
/*Set led pin as output pin*/
void led_on(void)
{
/*Set led pin HIGH (PD12) or (PD13) or (PD14) or (PD15)*/
	GPIOD->ODR |= LED_PIN;
}
void led_off(void)
{
/*Set led pin LOW (PD12) or (PD13) or (PD14) or (PD15)*/
	GPIOD->ODR &= ~LED_PIN;
}
