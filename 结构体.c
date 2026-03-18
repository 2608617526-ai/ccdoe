#include <stdio.h>
int main(){
    struct some_data{
        int num ;
        char name[10];
    };
    struct some_data t = {20,"kkkkkk"};
    printf("%d\n%s\n",t.num,t.name);

    typedef struct{
        int msm;
        int zgk;
    }DATA;//这样可以省略struct这个词
    DATA H = {20,10};
    printf("%d\n%d\n",H.msm,H.zgk);
    H.msm = 520;
    printf("%d",H.msm);
    return 0;
    }