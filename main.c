#include<stdio.h>
#include<stdlib.h>
#include "data_struct.h"
#include "operator_op.h"
#include "file_io.h"

//定义一个业务员数组
Operator op[100];
int op_count=0;//数组当前长度
//定义一个校园卡数组
Card cards[100];
int card_count=0;//数组当前长度

//测试
int main(){
   system("chcp 65001 > nul");
   load_data();

   int run = 1;
    while (run) {
        operator_login_menu();   // 一次登录 + 业务菜单，选 0 退出登录后返回

        printf("\n1--重新登录  0--退出系统：");
        int choose;
        scanf("%d", &choose);
        if (choose == 0) {
            save_data();
            run = 0;
            printf("系统已退出\n");
        }
    }
    return 0;
}
