#include<stdio.h>
#include<string.h>
#include "data_struct.h" //引入结构体
#include "operator_op.h" //引入声明
//函数1---通过卡号找到对应卡所在的地址
Card* card_find_by_id(const char *id) {
    for (int i = 0; i < card_count; i++) {
        if (strcmp(cards[i].card_id, id) == 0) {
            return &cards[i];
        }
    }
    return NULL;
}
//函数2---开卡
void AddNewCard(){
    char cardId[100];
    printf("请输入你添加的卡号:\n");
    scanf("%s",cardId);
    if (card_find_by_id(cardId)!=NULL) {
        printf("卡号已存在，开卡失败\n");
        return;
    }

    if (card_count >= 100) {
        printf("卡库已满，开卡失败\n");
        return;
    }
    Card card;
    strcpy(card.card_id, cardId); 
    printf("请输入你添加的学生号:\n");
    scanf("%s",card.student_number);
    printf("请输入你的姓名:\n");
    scanf("%s",card.name);
    printf("请输入你添加的余额:\n");
    scanf("%lf",&(card.balance));
    card.status=STATUS_NORMAL;
    printf("请输入给你开卡的业务员姓名:\n");
    scanf("%s",card.Operator_name);
    cards[card_count] = card;
    card_count++;
    printf("开卡成功\n");
}
//函数3---查询卡信息
void checkInfoByCard_id(const char *id){
    int flag=0;
    for(int i=0;i<card_count;i++){
        if(strcmp(cards[i].card_id,id)==0){
            flag=1;
            printf("card_id:%s\n",cards[i].card_id);
            printf("student_number:%s\n",cards[i].student_number);
            printf("name:%s\n",cards[i].name);
            printf("balance:%lf\n",cards[i].balance);
            printf("status:%d\n",cards[i].status);
            printf("Operator_name:%s",cards[i].Operator_name);
            break;
        }
    }
    if(!flag){
        printf("查无此卡，可移步开卡或者重新查询");
    }
}
//函数4---通过账号找到对应业务员的地址
Operator* operator_find_by_account(const char* account){
    for (int i = 0; i < op_count; i++) {
        if (strcmp(op[i].account, account) == 0) {
            return &op[i];
        }
    }
    return NULL;
}
//函数5---挂失
void OffStatus(){
    printf("请输入你要挂失的卡的卡号:\n");
    char id[100];
    scanf("%s",id);
    Card* c=card_find_by_id(id);
    if(c!=NULL){
        c->status=STATUS_LOST;
    }
}
//函数6---解挂
void OnStatus(){
    printf("请输入你要解挂的卡的卡号:\n");
    char id[100];
    scanf("%s",id);
    Card* c=card_find_by_id(id);
    if(c!=NULL){
        c->status=STATUS_NORMAL;
    }
}
//函数7---修改业务员个人信息
void updateInfo(){
    char account[100];
    printf("请输入你要修改的账号:");
    scanf("%s",account);
    Operator* o=operator_find_by_account(account);
    if(o!=NULL){
        printf("1---修改密码 2---修改姓名 3---手机号");
        int choose=-1;
        scanf("%d",&choose);
        switch (choose){
            case 1:{
                printf("请输入修改后的密码:");
                scanf("%s",o->password);
                break;
            }
            case 2:{
                printf("请输入修改后的姓名:");
                scanf("%s",o->name);
                break;
            }
            case 3:{
                printf("请输入修改后的手机号:");
                scanf("%s",o->phone);
                break;
            }
        }
    }
}
//函数8---业务员登录
void operator_login_menu(){
    Operator operator;
    printf("请输入你的账号:\n");
    scanf("%s",operator.account);
    printf("请输入你的密码:\n");
    scanf("%s",operator.password);
    //校验
    int flag=0;
    for(int i=0;i<op_count;i++){
        if(strcmp(op[i].account,operator.account)==0){
            flag=1;
            if(strcmp(op[i].password,operator.password)==0){
                printf("登录成功");
                while(1){
                    printf("\n-----------业务菜单-----------");
                    printf("\n1--开卡 2--查询卡信息 3--挂失 4--解挂 5--修改业务员个人信息 0--退出登录");
                    printf("请输入你的选择:\n");
                    int choose=-1;
                    if (scanf("%d", &choose) != 1) {
                        printf("输入无效，请输入数字\n");
                        while (getchar() != '\n');
                        continue;
                    }
                    if (choose == 0) {
                    printf("已退出登录\n");
                    break;
                    }
                    switch (choose){
                        case 1:{
                            AddNewCard();
                            break;
                        }
                        case 2:{
                            char Card_id[100];
                            printf("请输入要查找卡的信息的卡号:");
                            scanf("%s",Card_id);
                            checkInfoByCard_id(Card_id);
                            break;
                        }
                        case 3:{
                            OffStatus();
                            break;
                        }
                        case 4:{
                            OnStatus();
                            break;
                        }
                        case 5:{
                            updateInfo();
                            break;
                        }
                        default:
                            printf("无效选择\n");
                            break;
                    }
                }
            }
            else{
                printf("请重新登录或该用户不存在");
            }
            break;
        }
    }
    //没找到
    if(!flag){
        // printf("你是否需要注册成为一名业务员?\n");
        // printf("1----同意  0----不同意\n");
        // int choose=-1;
        // scanf("%d",&choose);
        // if(choose==1){
        //     printf("请输入你的账号:\n");
        //     scanf("%s",op[op_count].account);
        //     printf("请输入你的密码:\n");
        //     scanf("%s",op[op_count].password);
        //     printf("请输入你的姓名:\n");
        //     scanf("%s",op[op_count].name);
        //     printf("请输入你的手机号:\n");
        //     scanf("%s",op[op_count].phone);
        //     op_count++;
        //     printf("注册成功，请重新登录\n");
        // }
        if(!flag){
            printf("账号不存在，请联系系统管理员开通！\n");
        }
    }
}


