#include <stdio.h>

int main() {
    int N;
    scanf("%d",&N);

    while(N--) {
        int num,d[10]={0};
        scanf("%d",&num);
        for(int i=1;i<=num;i++){
          	int t=i;
            while(t>0) {
                d[t%10]++;
                t/=10;
            }
        }
        for(int i=0;i<10;i++) {
            printf("%d%c",d[i],(i==9)?'\n':' ');
        }
    }
}