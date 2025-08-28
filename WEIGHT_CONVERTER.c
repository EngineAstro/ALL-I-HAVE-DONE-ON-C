#include <stdio.h>
#include <math.h>

int main() {

    printf("WEIGHT CONVERTER\n");
    printf("1. Pounds to Kilogram\n");
    printf("2. Kilogram to pounds\n");

    int choice = 0;
    float kilograms = 0.0f;
    float pounds = 0.0f;

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if(choice == 1){
        //POUNDS TO KILOGRAM
        printf("Enter weight in pounds: ");
        scanf("%f", &pounds);
        kilograms = pounds / 2.205;
        printf("%.2f pounds is equal to %.2f kilograms", pounds, kilograms);
    }
    else if (choice == 2){
        //KILOGRAM TO POUNDS
        printf("Enter weight in kilograms: ");
        scanf("%f", &kilograms);
        pounds = kilograms * 2.205;
        printf("%.2f kilograms is equal to %.2f pounds", kilograms, pounds);
    }
    
    else{
        printf("Invald input enter either 1 or 2");
    } 
    scanf("%d", &kilograms);
    return 0;
}