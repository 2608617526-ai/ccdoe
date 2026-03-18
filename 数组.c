#include <stdio.h>
#include <string.h>
int main(){
    int arr[5] ;
    printf("请输入五个整数");
    scanf("%d %d %d %d %d",
        &arr[0],&arr[1],&arr[2],&arr[3],&arr[4]);
    for(int i=0;i<=4;i++){
        printf("索引值为：%d\n数组中的元素分别为：%d\n\n",i,arr[i]);
    }
    return 0;
}