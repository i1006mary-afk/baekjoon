#include <stdio.h>
int main(){
	char str[1000001];
	int sum=0, i=0;
	fgets(str, sizeof(str), stdin);
	while(str[i] == ' ') { 
	i++;}
	if(str[i] == '\n' || str[i] == '\0'){
		printf("0\n");
		return 0;
	}
		sum = 1;
		for(; str[i] != '\0'; i++){
			if(str[i] == ' ' && str[i+1] != ' ' && str[i+1] != '\n' && str[i+1] != '\0'){
				sum += 1;
			}
		}
	
	printf("%d\n", sum);
	
} 
