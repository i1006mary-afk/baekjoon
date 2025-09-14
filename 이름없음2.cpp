#include <stdio.h>  
int main(){
	int hour, minute, tmp;
	scanf("%d %d", &hour, &minute);
	tmp = minute - 45;
	if(hour == 0){
		if(tmp<0){
		hour = 23;
		minute = 60 + tmp;
	}
	else if(tmp ==0){
		hour = 23;
		minute = 0;
	}
	else if(tmp>0){
		minute = tmp;
	}
	}
	else{
		if(tmp<0){
		hour = hour -1;
		minute = 60 + tmp;
	}
	else if(tmp ==0){
		hour = hour -1;
		minute = 0;
	}
	else if(tmp>0){
		minute = tmp;
	}
	}
	printf("%d %d", hour, minute);
}
