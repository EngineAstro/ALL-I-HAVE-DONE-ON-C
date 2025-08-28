#include <stdio.h>

int main(){

       for(int i = 1; i< 4; i+=1){ /*this controls the number of outcomes 
        of the for loop inside it*/
        for(int j = 1; j < 10; j+=1){
        printf("%d ", j);
        } /*this for loop runs until the 
        condition of the outer loop is satisfied i.e the entire loop is 'i'*/
        printf("\n"); /*this is to ensure that everything starts on a new line*/
    };
 
    printf("\nMULTIPLICATION TABLE\n");

    for(int i = 1; i <= 12; i+=1 ){

        for(int j = 1; j <= 15; j+=1){   
        printf("%3d ", i*j);}

        printf("\n");
    }

     printf("\n2-DIMENSIONAL RECTANGLE\n");

    int rows = 0;
    int col = 0;
    char symbol = '\0';

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    printf("Enter the number of Columns: ");
    scanf(" %d", &col);

    printf("Enter your preffered symbol: ");
    scanf(" %c", &symbol);

    printf("\nHERE YOU GO!\n");

    for(int i = 1; i <= rows; i+=1){ /*incharge of the rows*/

        for(int j = 1; j <= col; j+=1){/*incharge of the columns*/
            printf("%c", symbol);
        }
        printf("\n");
    }

    printf("\n");

    return 0;
}