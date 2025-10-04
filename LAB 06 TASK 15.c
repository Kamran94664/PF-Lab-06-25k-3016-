#include<stdio.h>
int main(){
	int a,b;
	
	printf("what is the first number: ");
	scanf("%d",&a);
	
	printf("what is the second Number: ");
	scanf("%d",&b);
	
	a=a^b;
	
	b=b^a;
	
	a=a^b;
	
	printf("The new values are:a=%d , b=%d",a,b);
	
	return 0;
	
}
