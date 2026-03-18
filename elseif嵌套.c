#include <stdio.h>
int price=120;
int user_type=0;
int main(){
    if(user_type==1){
        if(price>200){
            printf("打9折");
        }
        else if(price>100){
            printf("打95折");
        } 
        else{
            printf("不打折 ");
        }
    }
    else{
        if(price>200){
            printf("打95折");
        }
        else if(price>100){
            printf("打97折");
        }
        else{
            printf("不打折");
        }
    }
    return 0;
}