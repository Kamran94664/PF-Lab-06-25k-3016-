#include<stdio.h>

int main(){
	
	int num=0,remainder,Quotient,powerOfDigit;
	int SumOfpowers=0;
		
		printf("What is Your 3-digit number: ");
		scanf("%d",&num);
		
			Quotient=num;

	do
	{
		remainder=Quotient%10;
		powerOfDigit=(remainder*remainder*remainder);
		
		SumOfpowers+=powerOfDigit;
		
		Quotient=Quotient/10;
		
		
	}while(Quotient!=0);
	printf("%d\n",SumOfpowers);
	printf("%d\n",num);
	 if(SumOfpowers==num){
	 	printf("The number is Armstrong:");
	 }
	 else{
	 	printf("The number is not Armstrong");
	 }
	 return 0;
}
