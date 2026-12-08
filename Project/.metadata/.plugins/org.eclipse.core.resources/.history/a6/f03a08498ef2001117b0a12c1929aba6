#include "uart.h"
#include "stm32f4xx.h"

/*
 * Only transmit the data
 */

#define GPIOAEN			(1U<<0)
#define UART2EN			(1U<<17)
#define SYS_FREQ		16000000
#define APB1_CLK		SYS_FREQ
#define UART_BAUDRATE	115200
#define CR1_TE			(1U<<3)
#define CR1_UE			(1U<<13)

static void compute_uart_bd(uint32_t periph_clk,uint32_t baudrate);
static void uart_set_baudrate(uint32_t periph_clk,uint32_t baudrate);

void uart_tx_init(void)
{

	/*
	 * Enable clock access to GPIOA*/
	RCC->AHB1ENR |= GPIOAEN;

	 /* Set PA2 mode to alternate function mode (page 185)
	 */
	GPIOA->MODER |= (1U<<5);
	GPIOA->MODER &= ~(1U<<4);
	/*Set alternate function type to AF7 (UART2_TX)
	 */
	GPIO->AFR[0] &= ~(1U<<11);
	GPIO->AFR[0] |= (7U<<8);
	/*
	 * Enable clock access to UART
	 */
	RCC->APB1ENR |= UART2EN;
	/*
	 * Configure baud rate
	 */
	uart_set_baudrate(APB1_CLK,UART_BAUDRATE);
	/*
	 * Configure transfer direction
	 */
	USART->CR1 = CR1_TE;

	/*Enable UART module*/
	USART->CR1 |= CR1_TE;
}

static void uart_set_baudrate(uint32_t periph_clk,uint32_t baudrate)
{
	USART2->BRR = compute_uart_bd(periph_clk,baudrate);
}


static void compute_uart_bd(uint32_t periph_clk,uint32_t baudrate)
{
	((periph_clk+(baudrate/2U))/baudrate);
}
