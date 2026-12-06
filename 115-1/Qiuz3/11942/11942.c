#include <stdio.h>

int main() {
    int N,arr[10];
    scanf("%d",&N);
    
    puts("Lumberjacks:");

    while(N--) {
        int i;
        for(i=0;i<10;i++) {
            scanf("%d",&arr[i]);
        }
        int a=1,b=1;
        for(i=0;i<9;i++) {
            if(arr[i]<arr[i+1])a=0;
            if(arr[i]>arr[i+1])b=0;
        }
        if(a||b) {
            puts("Ordered");
        }
        else {
            puts("Unordered");
        }
    }


}