#include <stdio.h>

void happyBirthday(char name[], int age){
    printf("\nHappy Birthday to you!");
    printf("\nHappy Birthday to you!");
    printf("\nHappy Birthday dear %s!",name);
    printf("\nHappy Birthday to you!");
    printf("\nYou are %d years today!\n", age);
}
/*
now it is not really asthetically pleasing to write your function above the main fuchtion
that is where function prototypes come in
they give you the luxry of just writing the function header above the main function 
and writing the complete function after the main function
*/
int main(){
    int age = 0;
    char name[20] = " ";

    printf("WHAT IS YOUR NAME: ");
    scanf("%s", &name);

    printf("HOW OLD ARE YOU: ");
    scanf(" %d", &age);

    happyBirthday(name, age);

    return 0;
}