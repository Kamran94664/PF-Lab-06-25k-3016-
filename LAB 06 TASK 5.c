#include<stdio.h>

int main(){
	
	int i,participants;
	int fact=1;
	
	printf("What is the number of participants: ");
	scanf("%d",&participants);
	
	for(i=1;i<=participants;i++)	{
		fact=fact*i;
		
	}
	printf("Number to arrange %d participants are: %d\n",participants,fact);
	
	return 0;
}
