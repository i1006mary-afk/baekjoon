#include <stdio.h>
#include <string.h>

int main(){
	int Q[10000];
	int N,front=0,back=0,x; //back은 넣을 때 front는 꺼낼 때 
	char command[20];
	scanf("%d", &N);
	for(int i=0;i<N;i++){
		scanf("%s", command);
		if(strcmp(command, "push")==0){
			scanf("%d", &x);
			Q[back]=x;
			back++;
		}
		else if(strcmp(command, "pop")==0){
			if(front==back){
				printf("-1\n");
			}
			else{
				printf("%d\n", Q[front++]);
			}
		}
		else if(strcmp(command, "size")==0){
			printf("%d\n", back - front); //들어온거 - 나간거 
		}
		else if(strcmp(command, "empty")==0){
			if(front==back){
				printf("1\n");
			}
			else{
				printf("0\n");
			}
		}
		else if(strcmp(command, "front")==0){
			if(front == back){
				printf("-1\n");
			}
			else{
				printf("%d\n", Q[front]);
			}
		}
		else if(strcmp(command, "back")==0){
			if(front == back){
				printf("-1\n");
			}
			else{
				printf("%d\n", Q[back-1]);
			}
		}
	}
}
