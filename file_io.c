#include <stdio.h>
#include "file_io.h"
#include "data_struct.h"

// 启动时读取数据
void load_data() {
    FILE *fp = fopen("operators.txt", "r");
    if(fp == NULL){
        printf("打开失败");
    }
    if (fp != NULL) {
        while (fscanf(fp, "%s %s %s %s", op[op_count].account, op[op_count].password, op[op_count].name, op[op_count].phone) == 4) {
            op_count++;
        }
        fclose(fp);
    }

    FILE *fp2 = fopen("cards.txt", "r");
    if (fp2 != NULL) {
        while (fscanf(fp2, "%s %s %s %lf %d %s", cards[card_count].card_id, cards[card_count].student_number, cards[card_count].name, &cards[card_count].balance, &cards[card_count].status, cards[card_count].Operator_name) == 6) {
            card_count++;
        }
        fclose(fp2);
    }
}

// 退出或操作后保存数据
void save_data() {
    FILE *fp = fopen("operators.txt", "w");
    if (fp != NULL) {
        for (int i = 0; i < op_count; i++) {
            fprintf(fp, "%s %s %s %s\n", op[i].account, op[i].password, op[i].name, op[i].phone);
        }
        fclose(fp);
    }

    FILE *fp2 = fopen("cards.txt", "w");
    if (fp2 != NULL) {
        for (int i = 0; i < card_count; i++) {
            fprintf(fp2, "%s %s %s %lf %d %s\n", cards[i].card_id, cards[i].student_number, cards[i].name, cards[i].balance, cards[i].status, cards[i].Operator_name);
        }
        fclose(fp2);
    }
}