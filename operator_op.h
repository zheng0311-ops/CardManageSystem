//只放声明
#ifndef OPERATOR_OP_H
#define OPERATOR_OP_H
#include "data_struct.h"
//只放函数功能
//函数1---通过卡号找到对应卡所在的地址
Card* card_find_by_id(const char *id);

//函数2---开卡
void AddNewCard();

//函数3---查询卡信息
void checkInfoByCard_id(const char *id);

//函数4---通过账号找到对应业务员的地址
Operator* operator_find_by_account(const char* account);

//函数5---挂失
void OffStatus();

//函数6---解挂
void OnStatus();

//函数7---修改业务员个人信息
void updateInfo();

//函数8---业务员登录
void operator_login_menu();

#endif