/*
 * @Author: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @Date: 2025-11-12 21:19:44
 * @LastEditors: error: error: git config user.name & please set dead value or install git && error: git config user.email & please set dead value or install git & please set dead value or install git
 * @LastEditTime: 2025-11-13 12:37:30
 * @FilePath: \MDK-ARMd:\xunjicar\xunjicar\Core\Inc\motor_speed.h
 * @Description: 这是默认设置,请设置`customMade`, 打开koroFileHeader查看配置 进行设置: https://github.com/OBKoro1/koro1FileHeader/wiki/%E9%85%8D%E7%BD%AE
 */
#ifndef __MOTOR_SPEED_H__
#define __MOTOR_SPEED_H__

int Velocity_motor1(int Target_Velocity,int Current_Velocity);//返回值PWM控制值
int Velocity_motor2(int Target_Velocity,int Current_Velocity);//返回值PWM控制值
void Set_PWM1(int value);
void Set_PWM2(int value);
void set_both_PWM(int value1,int value2);

#endif /* __MOTOR_SPEED_H__ */