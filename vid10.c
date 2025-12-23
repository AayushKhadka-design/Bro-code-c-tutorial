#include <stdio.h>
#include <math.h>
int main(){
// Compound intrest calculator

float finalAmount = 0.0f;
int principalAmount = 0;
float annualRate = 0.05;
int n = 0;
float time = 0.0f;
float compoundIntrest = 0.0f;

printf("enter the principal amount : ");
scanf("%d",&principalAmount);

printf("enter the no of times the intrest is compounded : ");
scanf("%d",&n);


printf("Enter the time : ");
scanf("%f",&time);


finalAmount= principalAmount* pow((1 + (annualRate/n)),n*time);
compoundIntrest =  finalAmount - principalAmount;
printf("The final amount is %.2f\n",finalAmount);

printf("The compound intrest is %.2f ",compoundIntrest);


    return 0;
}