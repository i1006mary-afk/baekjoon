#include <stdio.h>
int main(){
	int N,i,j,k;
	scanf("%d", &N);
	for(i=0;i<N-1;i++){
		for(j=1;j<=2*N-(2*i)-3;j++){
			printf("*");
		}
		printf("\n");
	}
}
