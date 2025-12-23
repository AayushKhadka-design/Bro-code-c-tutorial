#include <stdio.h>
#include <math.h>

int main(){

    float radius = 0.0f;
    float pi = 3.14;
    float volume = 0.0f;
    float area = 0.0f;
    float surfaceArea = 0.0f;

    printf("enter the value of radius : ");
    scanf("%f",&radius);

    area = pi* pow(radius,2);
    volume = (4/3)* pi * pow(radius, 3);
    surfaceArea = 4* pi * pow(radius,2);


    printf("The area of the circle is : %.2fcm^2\n",area);
    printf("The volume of the circle is : %.2fcm^3\n",volume);
    printf("The surfaceArea of the circle is : %.2fcm^2\n",surfaceArea);



    return 0;
}