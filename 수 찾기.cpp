#include <stdio.h>
int main(){
	int N, i,j;
	scanf("%d", &N);
	int A[100000]={};
	for(i=0;i<N;i++){
		scanf("%d", &A[i]);
	}
	int M;
	scanf("%d", &M);
	int B[100000]={};
	for(j=0;j<M;j++){
		scanf("%d", &B[j]);
	}
	for(j=0;j<M;j++){
		int count=0; //배열 안에 있는지 없는지 찾는 용도 
		for(i=0;i<N;i++){
			if(A[i]==B[j]){
				count=1;
				break;
			}
		}
		if(count==1){
			printf("1\n");
		}
		else if(count ==0){
			printf("0\n");
		}
	}	 
} 

//N정수 입력하게 배열로 N개 받기
//M입력하고 다음줄레 M개의 배열 받기
//M배열 안의 숫자가 N배열 안에 존재하는지 확인하기 
//브루토포스 방식으로 푸니까 시간초과임
// 
