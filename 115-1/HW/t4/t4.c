// 11000 -Bee
#include <stdio.h>

int main() {
    int n;
    while(scanf("%d",&n)==1&&n!=-1) {
        long long m=0,f=0;
        for(int i=0;i<n;i++) {
            long long next_m = m + f + 1;
            f = m;     
            m = next_m;
        }
        printf("%lld %lld\n",m,f+m+1);
    }
}