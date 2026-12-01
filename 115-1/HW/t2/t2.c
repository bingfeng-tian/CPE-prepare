// 11942 
#include <stdio.h>

int main() {
    int N;
    int nums[10]={0};
    scanf("%d",&N);
    puts("Lumberjacks:");
    while(N--) {
        for(int i=0;i<10;i++) {
            scanf("%d",&nums[i]);
        }   
        
        int a=1,b=1;    // 遞增／遞減
        for(int i=0;i<9;i++) {
            if(nums[i]>nums[i+1]) a=0;
            if(nums[i]<nums[i+1]) b=0;
        }

        if(a||b){
            puts("Ordered");
        }
        else {
            puts("Unordered");
        }
    }
}