#include <stdio.h>

int main() {
	int a,b,c,d;
	while(scanf("%d %d %d %d",&a,&b,&c,&d)==4) {
		if(a==0&&b==0&&c==0&&d==0) break;
		int ticks=(a-b+40)%40;
        ticks+=(c-b+40)%40;
        ticks+=(c-d+40)%40;
		int degree=1080+ticks*9;
		printf("%d\n",degree);

	}
}