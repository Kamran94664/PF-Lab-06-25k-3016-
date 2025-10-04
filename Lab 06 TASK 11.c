#include<stdio.h>
#include<math.h>

int main(){
	float L,H,theta;
	
	printf("what is the height of the building: ");
	scanf("%f",&H);
	
	printf("\nWhat is the Elevation give in 2d.p: ");
	scanf(" %f",&theta);
	
	theta=(theta*3.142)/180;

	L=(H/tan(theta));
	
	printf("\nThe Length of the Shadow is: %.1f",L);
	
	return 0;
	
}
