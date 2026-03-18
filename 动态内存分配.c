#include <stdio.h>
#include <stdlib.h>//内存管理函数需要的库
int main(){
    int * p ;
    p = (int*)/*int*表示把通用类型指针强制转换为整形类型的指针*/
    malloc(sizeof(int));
    //开辟了4字节的内存空间，malloc返回的是通用类型的指针
    *p = 15;//为这四个字节的空间赋值，值为15
    printf("%d\n",*p);
    free(p);//释放内存空间，不手动释放就始终不释放
    return 0;
}