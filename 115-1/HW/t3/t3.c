// 1225 — Digit Counting
#include <stdio.h>

int main() {
    int t;
    scanf("%d",&t);
    while(t--) {
        int N,d[10]={0};
        scanf("%d",&N);
        for(int i=1;i<=N;i++) {
            int tmp=i;
            while(tmp>0) {
                d[tmp%10]++;
                tmp/=10;
            }
        }
        for(int i=0;i<10;i++) {
            if(i)printf(" ");
            printf("%d",d[i]);
        }
        printf("\n");
    }
}