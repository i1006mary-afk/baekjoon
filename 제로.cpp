#include <stdio.h>
int main(){
	int K,i,count=0,sum=0;
	int arr[100001],b[100001];
	scanf("%d", &K);
	for(i=1;i<=K;i++){
		scanf("%d", &arr[i]);
		if(arr[i]==0){
			count--;
		}
		else{
			b[count++]=arr[i];
		}
	}
	for(i=0;i<count;i++){
		sum += b[i];
	}
	printf("%d", sum);
} 


//K입력하면 반복문 써서 K개만큼 배열 만들고 숫자 집어넣기
//만약 0을 입력하면 그 전 숫자 지우기
//최종적으로 배열에 들어간 숫자들 다 더하기 
