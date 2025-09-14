#include <stdio.h>
int main(){
	int N,sum=1;
	scanf("%d", &N);
	for(int i=1;i<=N;i++){
		sum = sum*i;
	} 
	printf("%d", sum);
} 
//정수 N이 주어질 때 N!을 구해야함
//5가 주어지면 5*4*3*2*1이렇게 1씩 늘어나며 N까지 곱하기 
