#include <stdio.h>
int int_1 =80;
char char_1='A';
int main(){
    printf("int_1:%d\n",int_1);
    printf("char char_1:%c\nASCII char_1:%d\n",char_1,char_1);
    printf("%zu",sizeof(char_1));
    return 0;
}