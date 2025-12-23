#include <stdio.h>
#include <string.h>
int main(){

    // int age  ;
    // float gpa ;
    // char grade ;
    // char name[30] ;


    int age = 0 ;
    float gpa = 0.0f;
    char grade = '\0';
    char name[30]  = "";

    printf("enter a number : ");
    scanf("%d",&age);

    printf("enter a floating number : ");
    scanf("%f",&gpa);

    printf("Enter a character :");
    scanf(" %c",&grade);
getchar();
    printf("enter the Full name :");
    // scanf("%s",&name);
    // we use fgets for string
fgets(name , sizeof(name),stdin);
 name[strlen(name) -1] = '\0';


 printf("%s\n", name);
    printf("%d\n", age);
    printf("%.2f\n", gpa);
    printf("%c\n", grade);
  
  


    return 0;
}