#include "motor_dir.h"
#include "gpio.h"
void motor_direct(int mode)
{
    if (mode==0)//逆时针旋转
    {
        HAL_GPIO_WritePin(MotorA_ctrldir1_GPIO_Port, MotorA_ctrldir1_Pin, GPIO_PIN_SET);       
        HAL_GPIO_WritePin(MotorA_ctrldir2_GPIO_Port, MotorA_ctrldir2_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(MotorB_ctrldir2_GPIO_Port, MotorB_ctrldir2_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(MotorB_ctrldir1_GPIO_Port, MotorB_ctrldir1_Pin, GPIO_PIN_RESET);
    }
    if (mode==1)//顺时针旋转
    {
        HAL_GPIO_WritePin(MotorA_ctrldir1_GPIO_Port, MotorA_ctrldir1_Pin, GPIO_PIN_RESET);       
        HAL_GPIO_WritePin(MotorA_ctrldir2_GPIO_Port, MotorA_ctrldir2_Pin, GPIO_PIN_SET);
        HAL_GPIO_WritePin(MotorB_ctrldir2_GPIO_Port, MotorB_ctrldir2_Pin, GPIO_PIN_RESET);
        HAL_GPIO_WritePin(MotorB_ctrldir1_GPIO_Port, MotorB_ctrldir1_Pin, GPIO_PIN_SET);
    }
}

// void motor_turn(int direction)//direction 0右转 1左转
// {
//     if (direction==0)//右转
//     {
            
//     }
//     if (direction==1)//左转
//     {
        
//     }
// }