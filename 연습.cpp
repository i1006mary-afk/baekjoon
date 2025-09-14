#include <stdio.h>
int main(){
	int A,B,C, result, tmp;
	char ch[10]={0};
	scanf("%d %d %d", &A,&B,&C);
	result = A*B*C;
	while(result>0){
		tmp = result % 10;
		ch[tmp]++; //해당 숫자 증가 
		result = result / 10; //마지막 자리 제거 
	} 
	for(int i=0;i<10;i++){
		printf("%d\n", ch[i]);
	}
}
