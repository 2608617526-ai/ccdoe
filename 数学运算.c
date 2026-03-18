#include <stdio.h>
#include <math.h>
int result_1=2+10/8*3;
double double_1=2+10/8.0*3;
int main(){
    printf("九的平方为：%.1lf\n",pow(9,2));//保留几位小数的意思
    printf("%lf\n",double_1);
    printf("%d\n",result_1);
    return 0;
}