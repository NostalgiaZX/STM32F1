
#include "stm32f10x.h"
#include "LED.h"
#include "BUTTON.h"
#define STM32
int main(void)
{
	gpio_config_led();
	gpio_config_button();
	LED1_OFF;LED2_OFF;LED3_OFF;
  while (1){
	  if (GPIO_ReadInputDataBit(GPIOA,GPIO_Pin_0)){
			LED1_ON;
		}
		else{
		  LED1_OFF;
		}
	  if (GPIO_ReadInputDataBit(GPIOC,GPIO_Pin_13)){
			LED2_ON;
		}
		else{
		  LED2_OFF;
		}
		
		
	}
}

