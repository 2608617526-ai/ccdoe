#include <stdio.h>
#include <stdlib.h> //内存管理头文件
struct three_data {
    int x;
    int y;
    int z;
}three;

int main(){
    int a ;int b; int c;
    printf("请给要测试的三元组赋值（数值之间请用space隔开：\n");
    scanf("%d %d %d",&a,&b,&c);
    three.x =  a ;
    three.y =  b ;
    three.z =  c ;
    printf ("构造的三元组为：%d %d %d\n",three.x,three.y,three.z);
    int p ;
     p = (three*)malloc (sizeof(three));
    return 0;
}

