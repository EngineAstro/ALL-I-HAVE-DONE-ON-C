#include <stdio.h>
#include <math.h>

int main() {

    //float x = 45;
    
    //x = sqrt(x);
    //x = pow(x,10);
    //x = round(x);
    //x = ceil(x);   //round up
    //x= floor(x);  //round down
    //x = abs(x);
    //x = log (x);
    //x = sin(x);
    //x = cos(x);
    //x = tan(x);
        
   //printf("%f", x);


    double radius = 0.00;
    const double PI = 3.142;
    double area = 0.00;
    double SurfaceArea = 0.00;
    double volume = 0.00;

    printf("Enter the radius: ");
    scanf("%lf", &radius);

    area = PI * pow(radius, 2);
    SurfaceArea = 4 * PI * pow(radius, 2);
    volume = (4.00 / 3.00) * PI * pow(radius, 3);

    printf("Area = %.2lf\n", area);
    printf("Surface Area = %.2lf\n", SurfaceArea);
    printf("Volume = %.2lf\n", volume);





    return 0;
}