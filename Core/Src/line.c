/*
 * @Author: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @Date: 2025-11-13 12:52:04
 * @LastEditors: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @LastEditTime: 2026-01-08 20:50:07
 * @FilePath: \MDK-ARMd:\xunjicar\xunjicar\Core\Src\line.c
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include "line.h"
#include "sensor.h"
#include "motor_speed.h"
#include "motor_dir.h"

void line_gpio(void)
{
    if(Read_GPIO_Data(4)==1&&Read_GPIO_Data(5)==1)
    {
        set_both_PWM(30,30);
    }
    else if(Read_GPIO_Data(4)==1&&Read_GPIO_Data(5)==0)
    {
        set_both_PWM(30,24);
    }
    else if(Read_GPIO_Data(4)==0&&Read_GPIO_Data(5)==1)
    {
        set_both_PWM(24,30);
    }
	else if(Read_GPIO_Data(3)==1&&Read_GPIO_Data(4)==0)
    {
        set_both_PWM(50,0);
    }
	else if(Read_GPIO_Data(6)==1&&Read_GPIO_Data(5)==0)
    {
        set_both_PWM(0,50);
    }
	else if(Read_GPIO_Data(3)==1&&Read_GPIO_Data(4)==1)
    {
        set_both_PWM(50,5);
    }
	else if(Read_GPIO_Data(6)==1&&Read_GPIO_Data(5)==1)
    {
        set_both_PWM(5,50);
    }
	else if(Read_GPIO_Data(2)==1&&Read_GPIO_Data(4)==0)
	{
		set_both_PWM(40,5);
	}
	else if(Read_GPIO_Data(7)==1&&Read_GPIO_Data(5)==0)
	{
		set_both_PWM(5,40);
	}
	else if(Read_GPIO_Data(1)==1&&Read_GPIO_Data(2)==1)
	{
		set_both_PWM(40,10);
	}
	else if(Read_GPIO_Data(1)==1&&Read_GPIO_Data(2)==0)
	{
		set_both_PWM(60,5);
	}
	else if(Read_GPIO_Data(8)==1&&Read_GPIO_Data(7)==1)
	{
		set_both_PWM(40,10);
	}
	else if(Read_GPIO_Data(8)==1&&Read_GPIO_Data(7)==0)
	{
		set_both_PWM(5,60);
	}
	
	
    else
    {
        set_both_PWM(0,0);
    }
}

void track_PID(int pwm,float P)
{
	static float Integral_error,Last_error;
	unsigned int temp_data[2] = { 0 };       //数据缓存区
	int error = 0;         //偏差值
	int L_Pwm,R_Pwm;			 //左右轮速度
	float I = 0,D = 0;		 //积分系数，微分系数
	
	Read_Data(temp_data);
	if(temp_data[0]==0)
	{
		error = -temp_data[1];
	}
	else
	{
		error = temp_data[1];
	}
	Integral_error += error;
	
	R_Pwm = (pwm-(error*P+Integral_error*I+(error-Last_error)*D));
	L_Pwm = (pwm+(error*P+Integral_error*I+(error-Last_error)*D));
	
	Last_error = error;
	
	if(pwm > 0)
	{
		if(L_Pwm > (pwm+10))
			L_Pwm = (pwm+10);
		if(R_Pwm > (pwm+10))
			R_Pwm = (pwm+10);
		if(L_Pwm <= 15)
			L_Pwm = 15;
		if(R_Pwm <= 15)
			R_Pwm = 15;
	}
	
	set_both_PWM(L_Pwm,R_Pwm);
}