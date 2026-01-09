#include "sensor.h"
#include "gpio.h"
#include "usart.h"

//usart灰度传感器接收数据
uint16_t USART_RX_STA[3] = { 0 };       //接收状态标记	  
uint8_t Num = 0;              //接收数据的当前位置

/*********************************************************************
 *  函数名称：Read_Data(u8 *Data)
 *  函数功能：读取串口数据并赋给数据缓存区
 *  形    参：*Data，指针
 *  输    出：无
 *  备    注：
 *			   	   
 ********************************************************************/    
void Read_Data(unsigned int *Data)	       
{	
	uint8_t y=0;
	uint16_t Receive_data = 0;       //数据缓存区
	uint8_t data=0x57;

	while(__HAL_UART_GET_FLAG(&huart3, UART_FLAG_RXNE) == RESET);
	HAL_UART_Transmit(&huart3,&data,1,1000);
	while(__HAL_UART_GET_FLAG(&huart3, UART_FLAG_TC) == RESET);
	
/////////////////////////数字量数值///////////////////////////////	
	
//	while(Num != 1)
//	{
//		
//		HAL_Delay(1);
//		if(y>5)
//		{
//			y=0;
//			break;
//		}
//		y++;
//	}
//	*Data = USART_RX_STA[0];
	
/////////////////////////数字量数值///////////////////////////////	

///////////////////////////偏移量数值///////////////////////////////	
	
	while(Num != 3)
	{
		
		HAL_Delay(1);
		if(y>10)
		{
			y=0;
			break;
		}
		y++;
	}
	Receive_data = USART_RX_STA[1];
	Receive_data <<= 8;
	Receive_data |= USART_RX_STA[2];

	*Data = USART_RX_STA[0];
	*(Data+1) = Receive_data;
	
///////////////////////////偏移量数值///////////////////////////////	

	Num = 0; 
}
/*********************************************************************
 *  函数名称：void USART3_IRQHandler
 *  函数功能：串口3中断服务函数
 *  形    参：无
 *  输    出：无
 *  备    注：无
 ********************************************************************/


 //gpio灰度传感器读取数据
unsigned char Read_GPIO_Data(unsigned char CHANNEL)
{
	uint8_t value=0;
	switch (CHANNEL)
	{
		case 1:
			value=HAL_GPIO_ReadPin(GPIOB,channel1_Pin);
			break;
		case 2:
			value=HAL_GPIO_ReadPin(GPIOB,channel2_Pin);
			break;
		case 3:
			value=HAL_GPIO_ReadPin(GPIOB,channel3_Pin);
			break;
		case 4:
			value=HAL_GPIO_ReadPin(GPIOB,channel4_Pin);
			break;
		case 5:
			value=HAL_GPIO_ReadPin(GPIOD,channel5_Pin);
			break;
		case 6:
			value=HAL_GPIO_ReadPin(GPIOD,channel6_Pin);
			break;
		case 7:
			value=HAL_GPIO_ReadPin(GPIOD,channel7_Pin);
			break;
		case 8:
			value=HAL_GPIO_ReadPin(GPIOD,channel8_Pin);
			break;
		default:
			break;
	}
	return value;
}

