#include <stdio.h>
#include <math.h>

int main() {
    //COMPOUND INTEREST CALCULATOR

    double principal = 0.00;
    double rate = 0.00;
    double year = 0.00;
    double timescompounded = 0.00;
    double total = 0.00;


    printf("How much would you like to invest: ");
    scanf("%lf", &principal);

    printf("What is the investment period (years): ");
    scanf("%lf", &year);

    printf("What is the interest rate %: ");
    scanf("%lf", &rate);
    rate = rate / 100;

    printf("How many times s the interest compounded: ");
    scanf("%lf", &timescompounded);

    total = principal * pow(1 + rate / timescompounded , timescompounded * year); //pow(base, exponent)
    printf("Your balance after %.1lf year(s) will be $%.2lf", year, total);




    return 0;
}