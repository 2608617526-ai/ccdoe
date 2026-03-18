#include <stdio.h>
#include <string.h>
#include <stdlib.h>
//声明一个char类型的指针s，
int main(){ 
    char *s;
    s= (char*)malloc(14/*调取十个字节的空间*/);
    strcpy(s,"Hello,world!");//strcpy的作用是把字符串赋给s指向的地址
    printf("%s\n",s);//%s是字符串占位符，占的是字符串的首位地址，会从地址的首位开始读取直到\0
    return 0;
}