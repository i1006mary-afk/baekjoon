#include <stdio.h>
int main(){
	int A,B;
	while(scanf("%d %d", &A,&B) != EOF){ // EOF쓰면 끝이 안 정해졌을 때좋다 
		printf("%d\n", A+B);
	}
} 
