#include "LED.h"
void gpio_config(){
  RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOB,ENABLE);
  GPIO_InitTypeDef gpio_cfg;
  GPIO_StructInit(&gpio_cfg);  
	gpio_cfg.GPIO_Pin=GPIO_Pin_5;
	gpio_cfg.GPIO_Mode=GPIO_Mode_Out_PP;
	gpio_cfg.GPIO_Speed=GPIO_Speed_10MHz;
	GPIO_Init(GPIOB,&gpio_cfg);
	gpio_cfg.GPIO_Pin=GPIO_Pin_0;
	GPIO_Init(GPIOB,&gpio_cfg);
	gpio_cfg.GPIO_Pin=GPIO_Pin_1;
	GPIO_Init(GPIOB,&gpio_cfg);
	LED1_OFF;
	LED2_OFF;
  LED3_OFF;
}
