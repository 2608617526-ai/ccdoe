#include <stdio.h>
int main(){
    float remaining_data = 444;
    if (remaining_data<1){
        printf("Your data is low.\n");
    }
    else {
        printf("Your data is still high.\n");
    }
    return 0;
}