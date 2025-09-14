#include <stdio.h>
int main(){
	int N, K, i,j=0,m,start=0;
	int arr[1000], be[1000];
	scanf("%d %d", &N, &K); 
	for(i=0;i<N;i++){
		arr[i] = i+1;
	}
	while(N>0){
		for(int h=1;h<K;h++){
			start++;
			if(start>=N) start=0;
		}
		be[j++]=arr[start];
		for(m=start;m<N-1;m++){
			arr[m] = arr[m+1];
		}
		N--;
		if(start==N) start =0; //N이 줄었으니 시작점과 같아질 수 있음. 
	} 
	printf("<");
	for(i=0;i<j;i++){
		printf("%d", be[i]);
		if(i!=j-1) printf(", ");
	}
	printf(">");
}
