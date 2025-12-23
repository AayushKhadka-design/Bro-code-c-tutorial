#include <stdio.h>

#include <string.h>


int main(){
char noun[15] = "";
char verb[20] ="";
char adjective[20] = "";
char place[20] ="";


printf("Enter a noun : ");
fgets(noun,sizeof(noun),stdin);
noun[strlen(noun)-1] = '\0';

printf("Enter a verb : ");
fgets(verb,sizeof(verb),stdin);
verb[strlen(verb)-1] = '\0';

printf("Enter a adjective : ");
fgets(adjective,sizeof(adjective),stdin);
adjective[strlen(adjective)-1] = '\0';

printf("Enter a place : ");
fgets(place,sizeof(place),stdin);
place[strlen(place)-1] = '\0';


printf("Today I saw a %s %s %s all the way to %s!",adjective,noun,verb,place);

    return 0;
}