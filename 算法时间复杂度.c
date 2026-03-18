#include <stdio.h>
int main(){
    int x,i,j,k,n;
    printf("请输入n：\n");
    scanf("%d",&n);
    x = 1 ;
    for(i = 1 ; i <= n ;i = i + 1){//i++1之后，内层for循环是从头j=1的时候开始的，i只是衡量循环的次数
        for(j = 1 ; j <= i ; j++){
            for(k = 1 ;k<= j ; k++){
                x++;
            }
        }
    }
    printf("x的值为：%d",x);
    return 0;
}