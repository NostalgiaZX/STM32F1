
#include "stm32f10x.h"
#include "LED.h"

int main(void)
{
	gpio_config();
	
	GPIO_SetBits(GPIOB,GPIO_Pin_1);
	GPIO_SetBits(GPIOB,GPIO_Pin_0);
	GPIO_SetBits(GPIOB,GPIO_Pin_5);
  while (1){
	
	}
}

