#include <stdio.h>
int main(){
	int A,B,V;
	scanf("%d %d %d", &A, &B, &V);
	int distance = A-B, h=V-A, day=0;
	if(h<=0){
		day =1;
	}
	else{
		day = h/distance;
		if(h%distance!=0){
			day++; //나머지가 있다는 건 다 안 올라온거 하루 더 가야함 
		}
		day++; //마지막날 딱 A만큼 더 가야함 
	}
	printf("%d", day);
}
