#include <stdio.h>
float float_1=11.27;
float float_2=11.12345678910;
double double_1=11.12345678910;
int main(){
    printf("%f\n%f\n",float_1,float_2);
    printf("%.10f\n",double_1);
    printf("%.10f\n",float_2);/*啊啊啊啊
    的大风*/
    return 0;
}