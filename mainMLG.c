#include <stdio.h>
#include <strings.h>


int main(){

    char noun[50] = "";
    char verb[50] = "";
    char adjective1[50] = "";
    char adjective2[50] = "";
    char adjective3[50] = "";

    printf("Enter a noun (animal place or thing): ");
    fgets(noun, sizeof(noun), stdin);
    noun[strlen(noun) - 1] ='\0';

    printf("Enter a verb (ending in -ing): ");
    fgets(verb, sizeof(verb), stdin);
    verb[strlen(verb) - 1] ='\0';

    printf("Enter an adjective (description): ");
    fgets(adjective1, sizeof(adjective1), stdin);
    adjective1[strlen(adjective1) - 1] ='\0';

    printf("Enter an adjective (description): ");
    fgets(adjective2, sizeof(adjective2), stdin);
    adjective2[strlen(adjective2) - 1] ='\0';

    printf("Enter an adjective (description): ");
    fgets(adjective3, sizeof(adjective3), stdin);
    adjective3[strlen(adjective3) - 1] ='\0';



    printf("\nI drove to a %s park early hours of today.\n", adjective1);
    printf("It was filled with so many %s %s.\n", noun, verb);
    printf("The %s were really %s.\n", noun, adjective2);
    printf("I had a %s time there.\n", adjective3); 



    return 0;
}