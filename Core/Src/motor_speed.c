/*
 * @Author: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @Date: 2025-11-12 21:19:32
 * @LastEditors: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @LastEditTime: 2025-11-13 12:38:03
 * @FilePath: \MDK-ARMd:\xunjicar\xunjicar\Core\Src\motor_speed.c
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
/*
 * @Author: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @Date: 2025-11-12 21:19:32
 * @LastEditors: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @LastEditTime: 2025-11-12 21:21:11
 * @FilePath: \MDK-ARMd:\xunjicar\xunjicar\Core\Src\motor_speed.c
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#include "motor_speed.h"
#include "tim.h"

float Kp=1, Ki=3, Kd=0; // PID参数

int Velocity_motor1(int Target_Velocity,int Current_Velocity)//返回值PWM控制值
{
    int bias=Target_Velocity - Current_Velocity;
    static int last_bias, prev_bias, Control_Velocity;
    Control_Velocity += Kp*(bias-last_bias) + Ki*bias + Kd*(bias - 2*last_bias + prev_bias);
    if(Control_Velocity>7200) Control_Velocity=7200;
    if(Control_Velocity<-7200) Control_Velocity=-7200;
    prev_bias = last_bias;
    last_bias = bias;
    return Control_Velocity;//返回控制速度
}
int Velocity_motor2(int Target_Velocity,int Current_Velocity)//返回值PWM控制值
{
    int bias=Target_Velocity - Current_Velocity;
    static int last_bias, prev_bias, Control_Velocity;
    Control_Velocity += Kp*(bias-last_bias) + Ki*bias + Kd*(bias - 2*last_bias + prev_bias);
    if(Control_Velocity>7200) Control_Velocity=7200;
    if(Control_Velocity<-7200) Control_Velocity=-7200;
    prev_bias = last_bias;
    last_bias = bias;
    return Control_Velocity;//返回控制速度
}

void Set_PWM1(int value)
{
    HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_1);
    __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_1, value);
}

void Set_PWM2(int value)
{
    HAL_TIM_PWM_Start(&htim1, TIM_CHANNEL_2);
    __HAL_TIM_SET_COMPARE(&htim1, TIM_CHANNEL_2, value);
}

void set_both_PWM(int value1,int value2)
{
    Set_PWM1(value1);
    Set_PWM2(value2);
}