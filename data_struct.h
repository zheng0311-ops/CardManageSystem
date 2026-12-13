//放使用过的结构体
#ifndef DATA_STRUCT_H
#define DATA_STRUCT_H

#define STATUS_NORMAL 1
#define STATUS_LOST 0

// 业务员结构体
typedef struct{
    char account[100];//账号
    char password[100];//密码
    char name[100];//姓名
    char phone[100];//手机号
}Operator;

//校园卡结构体
typedef struct{
    char card_id[100];//卡号
    char student_number[100];//学生号
    char name[100];//姓名
    double balance;//余额
    int status;//状态
    char Operator_name[100];//业务员姓名
}Card;

//源文件中使用的全局变量在头文件使用extern声明
//这样所有.c文件都能看到并使用，但不会报错重复定义
extern Operator op[100];
extern int op_count;
extern Card cards[100];
extern int card_count;

#endif