#include <stdio.h>
#include <string.h>
int main(){
    char str [4] = "AAA";
    char str2 [4] = " ooo";
    strcpy ( str ,str2);
    printf("%s\n",str);
    return 0;
}
//strcpy(bl1,bl2) 把bl2的内容复制到bl1当中