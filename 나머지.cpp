#include <stdio.h>
int main(){
	int ch[10], i,j, count=0, nw;
	for(i=0;i<10;i++){
		scanf("%d", &ch[i]);
		ch[i] %= 42;
	}
	for(i=0;i<10;i++){
		nw=1;
		for(j=0;j<i;j++){
			if(ch[i]==ch[j]){
				nw = 0;
				break;
			}
		}
		if(nw==1){
			count++;
		}
	}
	printf("%d\n", count);
} 


// 수 10개 입력받고 이를 42로 나눈 나머지 구하기
// 각 값 비교해서 서로 다른 값이 몇 개 있는지 출력 
