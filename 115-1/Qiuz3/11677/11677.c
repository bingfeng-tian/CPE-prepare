#include <stdio.h>

int main() {
    int h1,m1,h2,m2;
    while(scanf("%d %d %d %d",&h1,&m1,&h2,&m2)==4) {
        if(h1==0&&m1==0&&h2==0&&m2==0) break;

        int t1=h1*60+m1;
        int t2=h2*60+m2;
        int diff=t2-t1;
        if(diff<0)diff+=60*24;
        printf("%d\n",diff);

    }

}