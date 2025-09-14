#include <stdio.h>
#include <string.h> 
int main(){
	int N;
	scanf("%d", &N);
	int sum=0,total=0; 
	for(int i=1;i<N;i++){
		char str[20];
		sprintf(str, "%d", i); //문자열로 바꾸기
		sum = i;
		for(int j=0;j<strlen(str);j++){
			sum = sum + str[j] - '0';
		} 
		if(sum == N){
			total = i;
			break;
		}
	}
	printf("%d", total);
}


//n받고 각 자리수도 계산해야함 -->나누기 활용해서 하기--> 자리수가 한정되어 있음.
//N을 문자열로 받아야하나? 
//1~n까지 검사해서 제일 작은 생성자 구하기 
//자기 자신 더하기 N의 각 자리수 느낌 
