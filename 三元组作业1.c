#include <stdio.h>
#include <stdlib.h>
typedef struct  {
    int x;
    int y;
    int z;
}three;
    three * T ;

int main(){
    T = (three*) malloc(sizeof(three)); 
    printf("请给要测试的三元组赋值（数值之间请用space隔开）：\n");
    int a ;int b; int c;
    scanf("%d %d %d",&a,&b,&c);
    (*T).x =  a ;
    (*T).y =  b ;
    (*T).z =  c ;
    printf ("构造的三元组为：%d %d %d\n",(*T).x,(*T).y,(*T).z);
    int max = (*T).x;
    if (max < (*T).y){
        max = (*T).y;
    }
    if ( (*T).z>max) {
        max = (*T).z;
    }
    printf("三元组中的元素最大值为：%d",max);
    free(T);
     return 0;
}