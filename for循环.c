#include <stdio.h>
int main(){
    for(int i = 0; i<50;i++)
        if (i == 42 ){
            break;
        }
        else if(i % 2 == 0 && i % 3 != 0){
        printf("%d\n",i);
        }       
    return 0;
}