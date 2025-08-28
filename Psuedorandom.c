#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/*Psuedo random numbers may appear random but are determined by 
a mathematical formula that uses a seed value to 
generate a predictable seqeuence of numbers */

int main(){

    srand(time(NULL));

    int min = 1;
    int max = 10;

    int randomNum1 = (rand() % (max - min + 1)) + min;
    int randomNum2 = (rand() % (max - min + 1)) + min;
    int randomNum3 = (rand() % (max - min + 1)) + min;

    printf("%d %d %d", randomNum1, randomNum2, randomNum3);

    return 0;
}