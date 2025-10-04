#include<stdio.h>

int main(){
	
	int num,sum=0;
	
	do 	{
	
	
	  printf("What is your number: ");
	  scanf("%d",&num);
	  
	  sum=sum+num;
	  
	  if(num!=0){
	  	printf("Current Sum: %d\n",sum);
	   }
	  
	  }while (num!=0);
	  
	  printf("Final Sum: %d\n",sum);
    
    return 0;
}
