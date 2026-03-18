#include <stdio.h>
#include <stdlib.h>

typedef struct  {
    int x;
    int y;
    int z;
} three;

three *T;  // 全局变量声明

int main() {
    // 在函数内部进行动态分配（执行语句合法）
    T = (three*) malloc(sizeof(three));
    if (T == NULL) {  // 建议检查内存分配是否成功
        printf("内存分配失败\n");
        return 1;
    }
    
    // 可以在这里使用 T 指针操作结构体，例如：
    T->x = 1;
    T->y = 2;
    T->z = 3;
    printf("x=%d, y=%d, z=%d\n", T->x, T->y, T->z);
    
    // 用完后释放内存
    free(T);
    T = NULL;  // 避免野指针
    
    return 0;
}