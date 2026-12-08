

#include "led.h"
#include "uart.h"
#include "timebase.h"
#include "stdio.h"
int main(void){
	led_init();
	uart_tx_init();
	timebase_init();
	while(1)
	{
		delay(1);
		printf("A second occured!!\n\r");

	}
}


