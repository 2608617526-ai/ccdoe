#include <stdio.h>
int main(){
    char name[10];
    printf("请输入你的名字(必须在9个英文字符以内)：");
    scanf("%9s",name);
    printf("你好！%s!\n",name);
    return 0;
}
