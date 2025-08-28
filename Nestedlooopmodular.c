#include <stdio.h>

void NumberArray(int rows, int cols){//number array displays numbers in an array
    for(int i = 1; i <= rows; i+=1){
        for(int j = 1; j <= cols; j+=1){
            printf("%d ", j);
        }      
        printf("\n");
    }
}

void MultiplicationTable(int rows, int cols){//this is a mltiplication table
    for(int i = 1; i <= rows; i+=1){
        for(int j = 1; j <= cols; j+=1){
        printf("%3d ", i*j);}//'3d' helps keep the
        printf("\n");
    }
}

void Rectangles(int rows, int cols, char symbol){
    for(int i = 1; i <= rows; i+=1){
        for(int j = 1; j <= cols; j+=1){
        printf("%c", symbol);}
        printf("\n");
    }
}

int main(){

    int rows = 0;
    int cols = 0;
    char symbol = 0;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    printf("Enter the number of columns: ");
    scanf(" %d", &cols);

    printf("\n NUMBER ARRAY \n");
    NumberArray(rows, cols);

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    printf("Enter the number of columns: ");
    scanf(" %d", &cols);

    printf("\n MULTIPLICATION TABLE \n");
    MultiplicationTable(rows, cols);
    
    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    printf("Enter the number of columns: ");
    scanf(" %d", &cols);

    printf("Enter your preffered symbol: ");
    scanf(" %c", &symbol);

    printf("\n HERE IS THE RECTANGLE \n");
    Rectangles(rows, cols, symbol);





    return 0;

}