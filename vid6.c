#include <stdio.h>
#include <string.h>

int main(){

// Shopping Cart Program
int noOfItems = 0 ;
float price = 0.0f;
char items[50] ;
float totalprice = 0.0f;
char currency = '$' ;


printf("Enter what do you want to buy : ");
fgets(items, sizeof(items), stdin);
// items[strlen(items)-1] = '\0';


printf("Enter no of items you wnat to buy : ");
scanf("%d",&noOfItems);

printf("Enter the price of that item : ");
scanf("%f",&price);


totalprice = price * noOfItems;


printf("The total price of  %d %s is %c%.2f ",noOfItems,items,currency,totalprice);






    return 0;
}