#include <stdbool.h>
#include <stdio.h>
bool is_data_low=true;
int is_data_high=2;
int main(){
    if(is_data_low){
        printf("Your data is low.\n");
    }
    if(is_data_high){
        printf("Your data is high.");
    }
    return 0;
}