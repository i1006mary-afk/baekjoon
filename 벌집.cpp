#include <stdio.h>
int main(){
	int N;
	int count = 1;
	int Max = 1;
	scanf("%d", &N);
	while(Max<N){
		Max += count*6;
		count++;
	}
	printf("%d\n", count);
	
}
