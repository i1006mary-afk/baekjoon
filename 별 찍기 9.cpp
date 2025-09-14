#include <stdio.h>
int main(){
	int N,i,j,k;
	scanf("%d", &N);
	for(i=0;i<N;i++){
		for(k=0;k<i;k++){
			printf(" ");
		}
		for(j=1;j<=2*(N-i)-1;j++){
			printf("*");
		}
		printf("\n");
	}
	for(i=1;i<N;i++){
		for(k=0;k<N-i-1;k++){
			printf(" ");
		}
		for(j=0;j<2*i+1;j++){
			printf("*");
		}
		printf("\n");
	}
}
//9 7 5 3 1
//3 2 1 0
//3 5 7 9
