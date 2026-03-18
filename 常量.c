#include <stdio.h>
#include <math.h>
int main(){
    const float PI=3.1415;
    float S1=PI*pow(2,2);
    float S2=PI*pow(8,2);
    printf("%.6f\n%.6f\n",S1,S2);
    return 0;
}