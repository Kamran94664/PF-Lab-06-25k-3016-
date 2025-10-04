#include<stdio.h>
#include<math.h>

int main(){
   
   int n;
   float A,P,r,t;
   
   printf("The principal amount: ");
   scanf("%f",&P);
   
   printf("\nThe Annual Interest Rate:");
   scanf("%f",&r);
   
   printf("\nThe Number of times Interest is compounded per year:");
   scanf("%d",&n);
   
   printf("\nThe Number of years of investment:");
   scanf("%f",&t);
   
   r=r/100;
   
   A=P*pow((1+r/n),n*t);
   
   printf("\n The final amount of money after %.1f time period is: %.2f ",t,A);
   
   return 0;
   
}

