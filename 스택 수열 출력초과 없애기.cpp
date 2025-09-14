#include <stdio.h>
int main(){
	int n,i,top=-1,num=1;
	scanf("%d", &n);
	int stack[100000],index=0;
	char result[200000];
	for(i=0;i<n;i++){
		int target;
		scanf("%d", &target);
		while(num <= target){
			stack[++top] = num++;
			result[index++] = '+';
		}
		if(stack[top] == target){
			top--;
			result[index++] = '-';
		}
		else{
			printf("NO\n");
			return 0;
		}
	}
	for(i=0;i<index;i++){
		printf("%c\n", result[i]);
	}
	
} 
