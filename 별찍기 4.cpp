#include <stdio.h>
int main(){
	int N,i,j,k;
	scanf("%d", &N);
	for(i=N;i>=1;i--){
		for(k=0;k<N-i;k++){
			printf(" ");
		}
		for(j=1;j<=i;j++){
			printf("*");
		}
		printf("\n");
	}
}
