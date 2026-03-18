#include <stdio.h>
int main(){
    int sofa_money = 0;
    int tv_money=111;
    int bookshelfmoney=tv_money;
    tv_money=999;
    printf("你老母的私房钱藏了多少？：%d\n",bookshelfmoney);
    return 0;
}