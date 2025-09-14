#include <stdio.h>
int main(){
	int n,i,stack[100001],top=0,count=1;
	scanf("%d", &n);
	for(i=0;i<n;i++){
		int num;
		scanf("%d", &num);
		if(num >= count){
			while(count <= num){
				stack[top++] = count++;
				printf("+\n");
			}
		}
		if(top>0 && stack[top-1]==num){
			top--;
			printf("-\n");
		}
		else{
			printf("NO\n");
			return 0;
		}
	}
}


//n줄 만큼 읽기 --> 반복문
// 43687이면 push 4 / pop 4/ push 3/ push 6/ pop 6/pop3/push8/push7/pop7pop8 
//pop은 -이고 push는 + 불가능하면 no 
//입력되는 숫자는 1~n사이의 숫자임 
