#include <stdio.h>
int main(){
	int A,B,C;
	int result=0,n=0;
	char ch[10] = {0}; 
	scanf("%d %d %d", &A, &B, &C);
	result = A * B * C;
	while(result>0){
		n = result %10;
		ch[n]++;
		result = result / 10;
	}
	for(int i=0;i<10;i++){
		printf("%d\n", ch[i] );
	}
}
// 자연수 3개 받기
// 3개 곱하기 곱한 값 저장할 함수 만들기
// 자리 하나씩하나씩 결과랑 비교하기 -->10으로 나누기 --> 복구시키기 
// 0부터 9까지 자리수 비교해야함 --> 배열 만들어야함 
// 반복문으로 출력하기  
