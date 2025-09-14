#include <stdio.h>
int main(){
	int N, count=0;
	scanf("%d", &N);
	for(int i=1;i<=N;i++){
		if(i<100){
			count++;
		}
		else{
			int a=i/100, b=(i/10)%10, c = i%10, h=a-b;
			if(c+h==b){
				count++;
			}
		}
	}
	printf("%d", count);
} 
