#include <stdio.h>
#include <stdbool.h>

int main(){

    int temp = 0;
    bool isSunny = true;

    if(!isSunny){
        printf("It is SUNNY outside");
    }
    else{
        printf("it is CLOUDY outside");
    }/*THIS IS THE NOT LOGCAL OPERATOR IT DOES THE OPPOSITE*/

   // printf("What is the temperature in celsius: ");
    //scanf("%d", &temp);

    /*if(temp <= 0 || temp >= 30){
        printf("The temperature is BAD");

    }/*THIS IS THE OR LOGICAL OPERATOR
        ONE OF THE CONDITIONS HAS TO BE MET*/

   /* else if(temp >= 30 && temp < 40){
        printf("The temperature is FAIR");

    } THIS IS THE AND LOGICAL OPERATOR 
       BOTH CONDITIONS HAVE TO BE MET*/
   /* else{
        printf("the temperture is GOOD");
    }*/

    return 0;
}