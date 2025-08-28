#include <stdio.h>
#include <stdbool.h>

bool agecheck(int age){
    if(age >= 18){
        return true;
    }
    else{
        return false;
    } //this checks if the age is above or below 18
}

int main(){

    int age = 0;

    printf("How old are you? ");
    scanf("%d", &age); //this recieves integer input for the age

    if(agecheck(age)){
        printf("You may sign up"); //if agecheck is true i.e. above 18
    }
    else{
        printf("You must be 18+ to sign up"); //else if it is below 18
    }

    return 0;
}