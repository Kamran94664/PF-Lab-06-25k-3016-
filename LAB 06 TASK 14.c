#include<stdio.h>
int main(){
	int num;
	char op=0;
	
	printf("What is the number: ");
	scanf("%d",&num);
	
	printf("\nWith WHich number the number should be multiplied a=2, b=4, c=8:");
	scanf(" %c",&op);
	
	if(op=='a'){
	num=num<<1;
}
	else{
	
        if(op=='b'){
	      num=num<<2; 
        }
    
	    else{
		
		   if(op=='c'){
		     num=num<<3;
		 }
	}
}
printf("The new number is : %d",num);
return 0;
}

