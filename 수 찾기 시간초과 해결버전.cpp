#include <stdio.h>
#include <stdlib.h> 

int compare(const void *a, const void *b){ //비교함수 
	const int *x = (const int *)a; //int로 형변환 
	const int *y = (const int *)b; //*x 각각 비교할 정수만들기 
	if(*x>*y) return 1;
	else if(*x<*y) return -1;
	else return 0;
} 
int binarysearch(int A[],int size,int target){
	int left =0, right = size - 1; //0부터 시작
	while(left <= right){
		int mid = (left + right)/2;
		if(A[mid]==target) return 1; //성공한거
		else if(A[mid]<target) left = mid +1; //왼쪽은 다 타켓보다 작은거니까 패스 
		else right = mid - 1; 
	}
	return 0;
}

int main(){
	int N,M;
	int A[100000];
	scanf("%d", &N);
	for(int i=0;i<N;i++){
		scanf("%d", &A[i]);
	}
	qsort(A,N,sizeof(int),compare);
	int B[100000];
	scanf("%d", &M);
	for(int j=0;j<M;j++){
		scanf("%d", &B[j]);
	}
	for(int j=0;j<M;j++){
		printf("%d\n", binarysearch(A,N,B[j])); //그냥 B[j]만 하면 A안에 있는지 확인 안 함 
	}
} 

//이진 탐색과정 --> 정렬을 가정함 -->퀵정렬 /int binarySearch(int arr[], int size, int target)
//1. 현재 데이터셋의 중앙값을 선택한다. 
//2. 중앙값 > 타킷데이터일 때 중앙값 기준으로 왼쪽 데이터셋을 선택한다
//3. 중앙값 < 타킷 데이터일 때 중앙값 기준으로 오른쪽 데이터셋을 선택한다
//4. 1~3번 반복하다가 중앙값 == 타깃 데이터 일때 탐색 종료 

// 퀵 정렬 --> qsort(배열, 원소 개수, 원소 크기, 비교 함수); <stdlib.h>에 정의되어 있음
// 내부적으로 배열 원소 두개 꺼내서 비교함수에 넣고 결과값에 따라 순서정함
//return -1; --> x<y x를 앞에 두기/ return 1; x>y x를 뒤에 둬라 
