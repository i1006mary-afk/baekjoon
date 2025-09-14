#include <stdio.h>
int main(){
	int N,i,j,k;
	scanf("%d", &N);
	for(i=0;i<N-1;i++){
		printf(" ");
	} 
	printf("*\n");
	for(i=1;i<=N-1;i++){
		for(j=0;j<N-i-1;j++){
			printf(" ");
		}
		printf("*");
		for(j=0;j<2*i-1;j++){
			printf(" ");
		}
		printf("*\n");
	}
}
//1->1/2->3/3->5개 
//띄어쓰기 N-1개씩~0까지
//별은 처음만 1개고 나머진 다 두개 
//경우 나누기
//1. 1일때 별 1개
//2. 띄어쓰기하고 별 출력하고 띄어쓰기하고 별 출력 
//1,3,5
