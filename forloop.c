#include <stdio.h>
#include <windows.h>

int main(){
    //for loop repeats code a limited number of times
    // for(Initialization; condition; Update)

/*    for(int i = 10; i >= 0; i-=1){
        Sleep(5000); // Sleep for 5 seconds
        printf("%d\n",i);
    }/*for(initialization, condition where task remains valid, update or task)
    printf("Happy New Year!");*/

    for(int i = 1; i <= 10; i+=1){

        if(i == 4){
            break;
        }
        printf("%d\n", i);
    }

    return 0;
}