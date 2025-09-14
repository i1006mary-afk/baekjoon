#include <stdio.h>
int main(){
	int n,i,j,tmp;
	int arr[1000];
	scanf("%d", &n);
	for(i=0;i<n;i++){
		scanf("%d", &arr[i]);
	}
	for(i=0;i<n-1;i++){
		for(j=0;j<n-i-1;j++){
			if(arr[j]>arr[j+1]){
			tmp = arr[j];
			arr[j] = arr[j+1];
			arr[j+1] = tmp;
		}
		}
	}
	for(i=0;i<n;i++){
		printf("%d\n", arr[i]);
	}
} 

//n개의 수를 입력받아야함.
//수들끼리 비교해서 더 큰 수가 더 뒤로 가야함-->작은 수 부터 출력
//왼쪽 오른쪽 비교해서 왼쪽이 더 크면 위치 바꾸기 
