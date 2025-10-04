#include<stdio.h>
#include<math.h>

int main(){
	float M,I,S;
	
printf("what is the Intensity of earthquake: ");
scanf("%f",&I);

printf("what is the Standard refernce value of earthquake:");
scanf("%f",&S);

M=log10(I/S);

printf("the magnitude of Earthquake is:%.2f ",M);

return 0;
}
