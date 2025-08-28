#include <stdio.h>
#include <string.h>

int main(){

    char name[50] = "";

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    if(strlen(name) == 0){
        printf("You didn't enter your name! Please enter your name: ");
        fgets(name, sizeof(name), stdin);
        name[strlen(name)-1] = '\0';
    }

    printf("Hello, %s! \n", name);


/*
   do{
        printf("Enter a number greater than 0:");
        scanf("%d", &number);
    } while (number<= 0);
*/

    return 0;
}