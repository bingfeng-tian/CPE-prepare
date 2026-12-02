// 11192 -Group Reverse
#include <stdio.h>
#include <string.h>

int main() {
    int g;
    char s[105];
    while(scanf("%d",&g)==1&&g!=0) {
        scanf("%s",&s);
        int len=strlen(s);
        int k=len/g;
        for(int i=0;i<len;i+=k) {
            for(int j=i+k-1;j>=i;j--) {
                printf("%c",s[j]);
            }
        }
        printf("\n");
    }
}