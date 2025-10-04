#include<stdio.h>

int main(){
	int num,remainder,quotient;
	int rev=0;
	
	printf("what is the number: ");
	scanf("%d",&num);
	
	quotient=num;
	
	while(quotient!=0){
		
		remainder=quotient%10;
		rev=(rev*10)+remainder;
		quotient=quotient/10;
		
	}
	printf("the reversed number is :%d ",rev);
	
	return 0;
}
