#include <stdio.h>

int main(){

    //TEMPERATURE CONVERSION PROGRAM

    printf("TEMPERATURE CONVERTER\n");

    char choice = '\0';
    float celsius = 0.0f;
    float farenheit = 0.0f;

    printf("C. Celsius to Farenheit\n");
    printf("F. Farenheit to Celsius\n");

    printf("What do you want to convert: ");
    scanf("%c", &choice);

    if(choice == 'C'){
        printf("Enter the temperature in celsius: ");
        scanf("%f", &celsius);
        farenheit = (celsius * 9/5) + 32;
        printf("%.2f celsius is equal to %.2f farenheit", celsius, farenheit);
    }

    else if(choice == 'F'){
        printf("Enter the temperature in farenheit: ");
        scanf("%f", &farenheit);
        celsius = (farenheit - 32) * 5 / 9;
        printf("%.2f farenheit is equal to %.2f celsius", farenheit, celsius);
    }
    else {
        printf("INVALID SELECTION");
    }


    return 0;
}