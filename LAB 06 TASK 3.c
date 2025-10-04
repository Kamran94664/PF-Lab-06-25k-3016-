#include<stdio.h>

int main(){
	
	int balance=50000;
	int amount;
	
		while(balance!=0){
		
			 
	printf("What is the amount required: ");
	scanf("%d",&amount);
	
	if (amount<=balance){
		
	
			 printf("Transaction of %d is successful\n",amount);
			 
			 balance-=amount;
			 
			 printf("the New Balance is: %d\n",balance);
		}
	
	else{
		printf("Insufficient Balance");
	}
}
	return 0;
}
