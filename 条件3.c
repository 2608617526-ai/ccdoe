#include <stdio.h>
int main(){
    int kind ;
    int price ;
    printf("请输入类别");
    scanf("%d",&kind);
    scanf(" %d",&price);
    switch(kind) {
        case 1:
            if (price > 1000){
                printf("电子产品可享10%%的优惠\n");
            }
            else if(price>500){
                printf("电子产品可享5%%的优惠\n");
            }
            else{
                printf("电子产品价格较低，无优惠\n");
            }
            break;//如果没有这个break，c程序会继续执行case后面的内容
        case 2:
            if (price > 500){
                printf("服装可享受15%%的优惠\n");
            }
            else if(price>200){
                printf("服装可享享受8%%的优惠\n");
            }
            else{
                printf("服装价格较低，无优惠\n");
            }
            break;
        default :
                printf("不符合类别");
    }
    return 0;
}