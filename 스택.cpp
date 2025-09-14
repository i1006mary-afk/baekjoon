#include <stdio.h>
#include <string.h>

int main(){
	int stack[10000];
	int top = -1, N;
	char command[20];
	scanf("%d", &N);
	for(int i=0;i<N;i++){
		scanf("%s", command); //문자열 먼저 읽기 
		if(strcmp(command, "push")==0){  //command안에 문자가 push면
			int x;
			scanf("%d", &x); // 정수 읽기
			top++;
			stack[top] = x; 
		}
		else if(strcmp(command, "pop")==0){
			if(top == -1){
				printf("-1\n");
			}
			else{
				printf("%d\n",stack[top]);
				top--;
			}
		}
		else if(strcmp(command, "size")==0){
			printf("%d\n", top+1);
		}
		else if(strcmp(command, "empty")==0){
			if(top == -1){
				printf("1\n");
			}
			else{
				printf("0\n");
			}
		}
		else if(strcmp(command, "top")==0){
			if(top==-1){
				printf("-1\n");
			}
			else{
				printf("%d\n", stack[top]);
			}
		}
	}
} 
