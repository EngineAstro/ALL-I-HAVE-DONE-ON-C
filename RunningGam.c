#include <stdio.h.>
#include <stdbool.h>

int main() {
    
    bool isRunning = true;
    char response = '\0'; 
    
    printf("YOU ARE PLAYING A GAME WOULD YOU LIKE TO CONTINUE? (Y = Yes, N = No): ");
    scanf(" %c", &response);

    while(isRunning){
        printf("YOU ARE PLAYING A GAME WOULD YOU LIKE TO CONTINUE? (Y = Yes, N = No): ");
        scanf(" %c", &response);

        if(response =='Y' && response == 'y'){
            isRunning = true;
            printf("You are still playing the game.\n"); 
        }
        else if(response == 'N' && response == 'n'){
            isRunning = false;
            printf("You have exited the game");
        }
        else{
            printf("Invalid Response");
        }
    }
    
   


    return 0;

}