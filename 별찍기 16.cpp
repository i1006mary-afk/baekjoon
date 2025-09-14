#include <stdio.h>
int main(){
	int N,i,j,k;
	scanf("%d", &N);
	if(N==1){
		printf("*");
		return 0;
	}
	for(i=0;i<N-1;i++){
		printf(" ");
	} 
	printf("*\n");
	for(i=1;i<N-1;i++){
		printf(" ");
	}
	printf("* *\n");
	for(i=1;i<=N-2;i++){
		for(k=1;k<N-i-1;k++){
			printf(" ");
		}
		for(j=1;j<=i+2;j++){
			printf("* ");
		}
		printf("\n");
	}
}
//1번2번/3~N번 케이스 나누기
//1번 2번은 띄어쓰기만 해서 15번처럼하기
//3번부터는 N개만큼 별 출력하고 띄어쓰기 신경쓰기 
 
