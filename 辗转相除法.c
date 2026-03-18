// 这是一份失败的代码，全局变量c未初始化会导致代码出事
int c;
int gcd(int a,int b){
    if(a>b){
        while( c != 0){
        c = a%b ;
        a = b;
        b = c;
        }
        return b;
    }
    if(b>a){
        int middle = b;
        b = a;
        a = middle;
        while( c != 0){
        c = a%b ;
        a = b;
        b = c;
        }
        return b;
    }
    if(a==b){
        return b;
    }
}
int main(){
    int a;int b;
    printf("请输入要计算最大公因数的两个整数：\n");
    scanf("%d %d",&a,&b);
    int gys = gcd(a,b);
    printf("结果是%d",gys);
    return 0;
}