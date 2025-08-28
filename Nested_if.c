#include <stdio.h>
#include <stdbool.h>

/*THS PROGRAM IS TO DETERMINE IF AN INDIVIDUAL IS A STUDENT AND A SENIOR OR BOTH.
STUDENTS QUALIFY FOR 10% DISCOUNT 
SENIORS QUALIFY FOR 20% DISCOUNT 
STUDENT SENIORS QUALIFY FOR 30% DISCOUNT*/

int main(){

    int age = 0;
    float price = 10;
    char currency = '$';
    int isStudent = 1;
    bool isSenior = false;
    
    //student = $9
    //senior = $8
    //senior + student =$7
    
    //asks for age
    printf("How old are you: ");
    scanf("%d", &age);
    
    //condition for senior status
    if(age >= 50){
        isSenior = true;
    }
    //condition for student status
    printf("Are you a student (1) yes, (0)no: ");
    scanf("%d", &isStudent);

    /*this gives the contiton for student discount and the condition following is for senior status
    or else it only consders students
    or else it only considers senior status
    then it prints the discount
    */
   if(isStudent == 1){
       if(isSenior){
           printf("You get a student discount of 10%%\n");
           printf("You get a senior discount of 20%%\n");
           price = price * 0.7;
       }
       else{
           printf("You get a student discount of 10%%\n");
           price = price * 0.9;
       }
   }
   else{
        if(isSenior){
            printf("You get a senior discount of 20%%\n");
            price = price * 0.8;
        }
   }
   printf("You will pay %c%.2f\n", currency, price); 

   //scanf("%d", age);
//remember: this code didn't work on first try ad you dont know why
    return 0;
}