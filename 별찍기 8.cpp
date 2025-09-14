#include <stdio.h>
int main(){
	int N,i,j,k;
	scanf("%d", &N);
	for(i=1;i<=N;i++){
		for(j=1;j<=i;j++){
			printf("*");
		}
		for(k=1;k<=2*(N-i);k++){
			printf(" ");
		}
		for(j=1;j<=i;j++){
			printf("*");
		}
		printf("\n");
	}
	for(i=N-1;i>=1;i--){
		for(j=1;j<=i;j++){
			printf("*");
		}
		for(k=1;k<=2*(N-i);k++){
			printf(" ");
		}
		for(j=1;j<=i;j++){
			printf("*");
		}
		printf("\n");
	}
}
//별 출력하고 띄어쓰기 출력하고 별 출력하고 줄바꾸기 
//띄어쓰기 2 4 6 8 
