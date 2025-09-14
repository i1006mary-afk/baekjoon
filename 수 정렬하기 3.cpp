#include <stdio.h>
int main(){
	long long n;
	int i,j,tmp;
	int arr[10000000];
	scanf("%lld", &n);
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
