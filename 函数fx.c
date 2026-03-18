#include <stdio.h>
int fun(){
    int sum = 0 ;
    for(int i = 1 ;i<=100;i++){
        sum = sum + i ;
    }
    return sum;
}
int main(){
    int haha = fun();
    printf("从1加到100的结果是：%d\n",haha);
    return 0;
}
    