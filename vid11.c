// if statement

#include <stdio.h>
// #include <stdbool.h>
# include <string.h>

int main(){


// int age = 0;

// printf("Enter your age : ");
// scanf("%d",&age);

// if (age >= 60){
//     printf("You are old");
// }
// else if (age >= 18){
//     printf("You are an adult");
// }

// else if (age > 0){
//     printf("You are a child");
// }
// else{
//     printf("Age is not valid");
// }

// bool isStudent = true ;

// if (isStudent){
//    printf("You are a student") ;
// }else{
//     printf("You are not a student");
// }

char name [50] = "";

printf("enter your name: ");
fgets(name,sizeof(name),stdin);
name [strlen(name)-1] = '\0';


if (strlen(name) == 0){
    printf("you did not type your name");

}
else{
    printf("Your name is %s ",name);
}

    return 0;
}