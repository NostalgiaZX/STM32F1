#include "USART.h"

void usart1_config(void){
	//rcc enable
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_GPIOA,ENABLE);
	RCC_APB2PeriphClockCmd(RCC_APB2Periph_USART1,ENABLE);
	 //nvic interrupt enable
	NVIC_PriorityGroupConfig(NVIC_PriorityGroup_2);
	NVIC_InitTypeDef nvic_config;
	nvic_config.NVIC_IRQChannel=USART1_IRQn;
	nvic_config.NVIC_IRQChannelCmd=ENABLE;
	nvic_config.NVIC_IRQChannelPreemptionPriority=1;
	nvic_config.NVIC_IRQChannelSubPriority=1;
	NVIC_Init(&nvic_config);
	//gpio init
	GPIO_InitTypeDef gpio_config;
	gpio_config.GPIO_Pin=GPIO_Pin_9;
	gpio_config.GPIO_Speed=GPIO_Speed_10MHz;
	gpio_config.GPIO_Mode=GPIO_Mode_AF_PP;
	GPIO_Init(GPIOA,&gpio_config);
	gpio_config.GPIO_Pin=GPIO_Pin_10;
	gpio_config.GPIO_Mode=GPIO_Mode_IN_FLOATING;
	GPIO_Init(GPIOA,&gpio_config);
	//usart init
	USART_InitTypeDef usart_config;
	usart_config.USART_BaudRate=115200;
	usart_config.USART_HardwareFlowControl=USART_HardwareFlowControl_None;
	usart_config.USART_Mode=USART_Mode_Rx|USART_Mode_Tx;
	usart_config.USART_Parity=USART_Parity_No;
	usart_config.USART_StopBits=USART_StopBits_1;
	usart_config.USART_WordLength=USART_WordLength_8b;
	USART_Init(USART1,&usart_config);
	USART_ITConfig(USART1,USART_IT_RXNE,ENABLE);
	USART_Cmd(USART1,ENABLE);
	
}
