#include <stdio.h>
int main(){
    int a = -1 ;
    while(a < 100){
        a = a + 1;
        if(a % 2 == 0){
            printf("%d ",a);
        }     
    } 
     printf("这些数是100以内的偶数");
    return 0;
}