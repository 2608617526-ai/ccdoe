#include <stdio.h>
#include <stdlib.h>

// 定义三元组结构体 - 使用三个独立的成员变量
typedef struct {
    int x;
    int y; 
    int z;
} Triple;

// 初始化三元组
void initTriple(Triple *t, int a, int b, int c) {
    (*t).x = a;
    (*t).y = b;
    (*t).z = c;
}

// 读取指定位置的元素
int getElement(Triple *t, int index) {
    if (index == 1) return (*t).x;
    if (index == 2) return (*t).y;
    if (index == 3) return (*t).z;
    
    printf("索引越界！\n");
    return -1;
}

// 存入元素到指定位置
void setElement(Triple *t, int index, int value) {
    if (index == 1) (*t).x = value;
    else if (index == 2) (*t).y = value;
    else if (index == 3) (*t).z = value;
    else printf("索引越界！\n");
}

// 求最大值
int getMax(Triple *t) {
    int max = (*t).x;
    if ((*t).y > max) max = (*t).y;
    if ((*t).z > max) max = (*t).z;
    return max;
}

// 打印三元组
void printTriple(Triple *t) {
    printf("(%d, %d, %d)\n", (*t).x, (*t).y, (*t).z);
}

// 测试函数
int main() {
    Triple t;
    
    printf("=== 三元组测试 ===\n");
    
    // 初始化三元组
    initTriple(&t, 10, 25, 15);
    printf("初始三元组: ");
    printTriple(&t);
    
    // 测试读取
    printf("第二个元素: %d\n", getElement(&t, 2));
    
    // 测试修改
    setElement(&t, 3, 30);
    printf("修改后三元组: ");
    printTriple(&t);
    
    // 测试求最大值
    printf("最大值: %d\n", getMax(&t));
    
    return 0;
}