#include <stdio.h>

int main () {

    int age = 0;

    printf("ENTER YOUR AGE: ");
    scanf("%d", &age);

    if(age >=65){
        printf("YOU ARE SENIOR");
    }
    else if(age < 0){
        printf("You have not been born");
    }
    else if(age >= 18){
        printf("You are an adult");
    }
    else if(age < 18){
        printf("You are a child");
    }
   


    return 0;
}