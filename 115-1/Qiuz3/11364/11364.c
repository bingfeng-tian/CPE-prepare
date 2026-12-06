#include <stdio.h>

int main() {
    int t;
    scanf("%d",&t);

    while(t--) {
        int n,num;
        int max=-1,min=100;
        scanf("%d",&n);
        for(int i=0;i<n;i++) {
            scanf("%d",&num);
            if(num>max)max=num;
            if(num<min)min=num;
        }
        printf("%d\n",(max-min)*2);
    }
}