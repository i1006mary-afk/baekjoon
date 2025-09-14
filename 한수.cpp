#include <stdio.h>
int hansoo(int n){
	if(n<100){
		return 1;
	}
	int a = n/100;
	int b = (n/10)%10;
	int c = n%10;
	int h = a-b;
	if(c+h==b){
		return 1;
	}
	else{
		return 0;
	}
} 
int main(){
	int N, count=0;
	scanf("%d", &N);
	for(int i=1;i<=N;i++){
		if(hansoo(i)){ //한수면 1 반환되서 참임 
			count++;
		}
	}
	printf("%d", count);
}

//한수 = 앞 뒤 숫자의 차이가 일정 ex) 123  -->1~9 다 한수 / 10~99도 다 한수 -->3자리 부터 비교 가능 
//자연수 N받고 N보다 작거나 같은 한수 개수 출력하기
//자리수 최대는 3자리수 각 자리수의 나머지 구하기(자리수) ,a,b,c
//각 자리수 등차인지 확인하기 -->  a-b한 값(h)을 구하고 c+h=b인지 확인하기  
