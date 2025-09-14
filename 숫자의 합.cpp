#include <stdio.h>
int main(){
	int N, sum=0;
	char str[101];
	scanf("%d", &N);
	scanf("%s", str);
	for(int i=0;i<N;i++){
		sum += str[i] - '0';
	} 
	printf("%d", sum); 
} 
//문자열로 받은 걸 숫자로 변경해서 더해버리기  --> 변경하는 방법 책 찾아보기
//아스키코드 이용해서 문자에서 '0' 빼주면 된다 
