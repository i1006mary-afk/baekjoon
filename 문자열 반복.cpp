#include <stdio.h>
int main(){
	int T, R,i,j,k;
	scanf("%d", &T);
	char S[21];
	for(i=0;i<T;i++){
		scanf("%d %s", &R, S);
		for(j=0;j<20;j++){
			if(S[j]!='\0'){
				for(k=0;k<R;k++){
					printf("%c", S[j]);
				}
			}
			else{
				break;
			}
		}
		printf("\n");
	}
}

