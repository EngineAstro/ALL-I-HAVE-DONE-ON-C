#include <stdio.h>

int main(){

    /*SWITCHES------USED INSTEAD OF MMANY ELSE-IF's STATEMENTS 
    WORKES WELL WITH FIXED INTEGERS AND CHARACTERS*/
    
    int daysOfWeek = 0;

    printf("Enter a number: ");
    scanf("%d", &daysOfWeek);

    switch(daysOfWeek){
        case 1:
            printf("It is Monday");
            break;
        case 2:
            printf("It is Tuesday");
            break;
        case 3:
            printf("It is a Wednesday");
            break;
        case 4:
            printf("It is a Thursday");
            break;
        case 5:
            printf("It is a Friday");
            break;
        case 6:
            printf("It is a Saturday");
            break;
        case 7:
            printf("It is a Sunday");
            break;
        default:
            printf("Enter an integer from 1 to 7");
    }

    return 0;
}