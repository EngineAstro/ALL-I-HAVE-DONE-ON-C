#include <stdio.h>

int getMax(int x, int y){
    if(x > y){
        return x;
    }
    else{
        return y;
    }
}

int main(){

    int x = 0;
    int y = 0;

    printf("x = ");
    scanf("%d", &x);

    printf("y = ");
    scanf("%d", &y);

    int max = getMax(x, y);

    printf("max = %d", max);
    return 0;
}