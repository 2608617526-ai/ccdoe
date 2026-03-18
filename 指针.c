#include <stdio.h>
int main(){
    char ch = 'A';
    printf("ch的值为：%c\n",ch);
    char * ptr = & ch; //指针变量的类型必须与它所指向的值的类型保持一致
    *ptr = 'a';
    printf("ch的值为：%c\n",ch);
    return 0;
}