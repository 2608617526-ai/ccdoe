#include <stdio.h>
int main(){
    for(int i = 0; i<=50; i++){
        if (i % 2!=0){
            continue;;
        }
        else if(i%3==0){
            continue;
        }
        else if(i>=42){
            break;
        }
        printf("%d\n",i);
    }
    return 0;
}