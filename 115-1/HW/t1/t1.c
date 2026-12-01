// 11677 Alarm Clock
#include <stdio.h>

int main() {
    int h1,m1,h2,m2;
    while(scanf("%d %d %d %d",&h1,&m1,&h2,&m2)==4 && (h1||m1||h2||m2)) {
        int t1=h1*60+m1;
        int t2=h2*60+m2;
        int diff=t2-t1;
        if(diff<0)diff+=60*24;
        printf("%d\n",diff);
    }
}