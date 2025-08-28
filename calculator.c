#include <stdio.h>

int main(){

    char operator = '\0';
    double num1 = 0.0;
    double num2 = 0.0;
    double result = 0.0;

    printf("Enter the first number: ");
    scanf("%lf", &num1); //takes in a double float number i.e. decimal with room for more  numvers after the decimal

    printf("Enter the operator(+ - * /): ");
    scanf(" %c", &operator); //leave a space to clear the new line character after the initial scanf

    printf("Enter the second number: ");
    scanf("%lf", &num2);

    switch(operator) {
        case '+': 
            result = num1 + num2;
            break;
        case'-': 
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            /*nested if is used here to set the conditions for 0 values present in the division*/
            if(num2 == 0){
                printf("\nNumber cannot be divided by zero(0)\n");                
            }
            else{
            result = num1 / num2;
            }
            break;
        default :
            printf("INVALID\n");              
    } 
    /*The "switch"command simply tells the program to switch the case depending on the operator
    for each case there is a different instruction governing it
    when the operator isn't similar to the ones provided in the different cases, the "default" command is activated*/

    printf("%.3lf\n", result);

    return 0;
}