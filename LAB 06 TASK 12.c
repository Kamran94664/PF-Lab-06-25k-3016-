#include<stdio.h>
int main(){
	int num;
	printf("What is the Number: ");
	scanf("%d",&num);
	
	if((num&1)==0){
		printf("The number is even");
	}
	else {
		printf("The number is odd");
	}
	return 0;
}
