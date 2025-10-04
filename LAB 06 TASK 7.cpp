#include<stdio.h>

int main(){

	float AmountInDollars;
	int AmountinCents,quotient;
	int NumberOf25cents=0,NumberOf10cents=0,NumberOf5cents=0,NumberOf1cents=0;
	
	printf("What is the Amount in $: ");
	scanf("%f",&AmountInDollars);
	
	AmountinCents=AmountInDollars*100;
	printf("The amount in Cents is:%d\n ",AmountinCents);
	quotient=AmountinCents;
	
	while(quotient!=0){
	if(quotient>=25){
		NumberOf25cents++;
		quotient=quotient-25;
	}
	else if(quotient>=10){
	NumberOf10cents++;
     	quotient=quotient-10;
	}
	else if(quotient>=5){
		
		NumberOf5cents++;
		quotient=quotient-5;
	}
	else{
		
	    NumberOf1cents++;
		quotient=quotient-1;
	}
	}
	printf("The Number of 25 cents coin required are:%d\n",NumberOf25cents);
	printf("The Number of 10 cents coin required are:%d\n",NumberOf10cents);
	printf("The Number of 5 cents coin required are:%d\n",NumberOf5cents);
	printf("The Number of 1 cents coin required are:%d\n",NumberOf1cents);
	return 0;
	
}
