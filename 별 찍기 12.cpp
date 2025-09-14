#include <stdio.h>
int main(){
	int N,i,j,k;
	scanf("%d", &N);
	for(i=1;i<=N;i++){
		for(k=0;k<N-i;k++){
			printf(" ");
		} 
		for(j=1;j<=i;j++){
			printf("*");
		}
		printf("\n");
	}
	for(i=N-1;i>=1;i--){
		for(k=1;k<=N-i;k++){
			printf(" ");
		}
		for(j=1;j<=i;j++){
			printf("*");
		}
		printf("\n");
	}
} 
