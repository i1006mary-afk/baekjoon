#include <stdio.h>
int arr[1000000],tmp[1000000];
void merge(int left, int right){ //매개변수 --> 함수 밖에서 값 받아올려고 사용 
	if(left < right){
		int mid = (left+right)/2;
		merge(left,mid); //왼쪽 절반씩 계속 나누기 1개씩 남을 때까지
		merge(mid + 1, right); //+1해야 중복없이 가능
		int i=left,j=mid+1,k=left; //k는 tmp배열 시작 
			while(i<=mid && j<=right) { //left = 왼쪽 시작, mid +1 오른쪽 시작, right = 오른쪽 끝 
			if(arr[i]<=arr[j]){ //왼쪽 처음이랑 오른쪽 처음 비교해서 작은거 저장소에 넣기 
				tmp[k++] = arr[i++];
								} 
			else{ 
				tmp[k++] = arr[j++];
			}
		}
		while(i<=mid){ //왼쪽만 남았을때 
			tmp[k++] = arr[i++];
		} 
		while(j<=right){
			tmp[k++] = arr[j++];
		}
		for(int t=left;t<=right;t++){
			arr[t] = tmp[t]; //저장소에 있던거 넣기 
		}
	}
}
int main(){
	int N;
	scanf("%d", &N);
	for(int i=0;i<N;i++){
		scanf("%d", &arr[i]);
	}
	merge(0, N-1); //첫번째부터 마지막까지 정렬하기 
	for(int i=0;i<N;i++){
		printf("%d\n", arr[i]);
	}
}

//그냥 하나하나씩 비교하면 런타임 오류남
//병합 정렬로 set 1개씩 합쳐가면서해야함
//2개의 그룹씩 합치자--> 절반씩 나누고 더 작은걸 집어넣기
//정렬할 개수
//정렬할 배열
//저장소
//반복문으로 배열에 저장
//병합정렬하기 시작 종료 중간 나누기 (왼,오,중)
//병합하고 이동하고 병합하고 저장소에 저장하기 
//병합정렬이란 배열 하나씩 다 쪼개고 두개씩 묶어서 왼오 비교해서 저장소에 넣기 
//재귀형식으로 풀자 
