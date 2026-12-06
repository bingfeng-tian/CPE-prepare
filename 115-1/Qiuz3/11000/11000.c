#include <stdio.h>

int main(){
	int n;
	
	while(scanf("%d",&n)!=EOF){
		if(n==-1) {
			break;
		}
		long long m=0,f=1;
		while(n--) {
			long long next_m=f+m;
			f=m+1;
			m=next_m;
		}
		printf("%lld %lld\n",m,f+m);
	}
}