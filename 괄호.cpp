#include <stdio.h>
#include <string.h>
int main(){
	int n,i,j,count;
	scanf("%d", &n);
	getchar(); 
	char str[52];
	for(i=0;i<n;i++){ 
		fgets(str,sizeof(str),stdin);
		str[strcspn(str, "\n")] = '\0';
		count = 0;
		int check=1; 
		for(j=0;str[j]!='\0';j++){
			if(str[j]=='('){
				count++;
			}
			else if(str[j]==')'){
				if(count == 0){
					check =0;
					break;
				}
				count--;
			}
		}
		if(count != 0){
			check = 0;
		}
		if(check ==1){
			printf("YES\n");
			}
		else{
			printf("NO\n");
			}
	}
} 


//(의 개수와 )의 개수가 맞으면 YES출력하고 아니면 NO출력
//입력받을 때 문자열로 입력받기 char
//fgets로 문자열 전체를 받아볼까-->\n 바꾸기 getchar쓰기!!! 
//(가 나오면 count++하고 )나오면 count--해서 0이면 yes아님 no 
//count 초기화하기 
//문자열 받을 때 개행문자랑 \0 안 쳐서 50으로 했더니 틀렸음 
