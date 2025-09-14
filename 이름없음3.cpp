#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void add(char* str);
void printArr(void);
char* strArr[10];
int pos = 0;

int main(void){
	char input[50];
	
	printf("저장할 단어를 입력하세요.(ENTER:종료)\n>");
	
	
	while (strlen(gets(input))){
		add(input);
		printf(">");
	}
	
	printf("\n입력하시 단어는 다음과 같습니다.\n");
	printArr();
	return 0; 
}

void add(char* str){
	
	char* tmp = malloc(sizeof(char)*(strlen(str)+1));
	
	strcpy(tmp, str);
	strArr[pos++] = tmp;
}

void printArr(void){
	int i;
	printf("[");
	
	for(i=0;i<pos;i++)
		printf("%s, ", strArr[i]);
	printf("]\n");
}
