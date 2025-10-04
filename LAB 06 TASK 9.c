#include<stdio.h>
#include<math.h>

int main(){
	int persons;
	float a,TotalCost;
	a=250.50;
	printf("Number of Persons in group:");
	scanf("%d",&persons);
	TotalCost=persons*a;
	TotalCost=ceil(TotalCost);
	
	printf("The minimum total cost for the group is: %.0f rupees\n", TotalCost);
	return 0;
}
