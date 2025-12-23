#include <stdio.h>

int main(){
//  Format specifier


// int age = 10 ;
// float price = 15.99;
// double pi = 3.1415926535;
// char currency = '$';
// char name[] = "Bro Code";

// printf("Age = %d\n",age);
// printf("Price = %f\n",price);
// printf("Pi = %lf\n",pi);
// printf("Currency = %c\n", currency);
// printf("Name = %s\n", name);


// int num1 = 1;
// int num2 = 10;
// int num3 = -100;


// Width
// printf("%4d\n",num1);
// printf("%4d\n",num2);
// printf("%4d\n",num3);

// printf("%-4d\n",num1);
// printf("%-4d\n",num2);
// printf("%-4d\n",num3);

// printf("%04d\n",num1);
// printf("%04d\n",num2);
// printf("%04d\n",num3);

// printf("%+d\n",num1);
// printf("%+d\n",num2);
// printf("%+d\n",num3);

// Precision

float price1 = 10.99;
float price2 = 1.50;
float price3 = -100.00;

// printf("%.2f\n",price1);
// printf("%.2f\n",price2);
// printf("%.2f\n",price3);

// Using flag width precision in same printf statement
printf("%+7.1f\n",price1);
printf("%+7.2f\n",price2);
printf("%+7.2f\n",price3);

    return 0;
}