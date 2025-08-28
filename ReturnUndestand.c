#include <stdio.h>

double cube(double num){
    return num * num * num; //This returns the function directly
}

int square(int num1){
    int result = num1 * num1;
    return result;
}

int main(){

    double x = cube(2);
    double y = cube(3);
    double z = cube(4);

    printf("%lf\n", x);
    printf("%lf\n", y);
    printf("%lf\n", z);

    return 0;
}