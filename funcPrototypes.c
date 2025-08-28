#include <stdio.h>
#include <stdbool.h>
#include <strings.h>

/*
Function prototype helps you function before the main function and write the function after the main function
 */


void hello(char name[], int age) ; // Function prototype
bool ageCheck (int age); // Function prototype

int main (){

    int age = 0;
    char name[20] = " ";

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin); // Read a string input for the name
    name[strlen(name) - 1] = '\0'; // Remove the newline character from the string

    printf("Enter yor age: ");
    scanf("%d", &age); // Read an integer input for the age

    hello(name, age);

    if(ageCheck(age)){
        printf("You are old enough to work at the Krusty Krab");        
    }
    else{
        printf("You are not old enough to work at the Krusty Krab");
    }

    return 0;
}

void hello(char name[], int age) {
    printf("Hello, %s!\n", name);
    printf("You are %d years old.\n", age);
    
}//main function for hello

bool ageCheck (int age){
    if(age >= 16){
        return true; // Age is 16 or older
    } 
    else {
        return false; // Age is less than 16
    }

}//main function for agecheck