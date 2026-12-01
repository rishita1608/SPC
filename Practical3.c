#include <stdio.h>
/* Macro constants defined using #define */
#define PI 3.14159
/* Function-like macro to calculate area of a circle */
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main() 
{
    double radius = 5.0;
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.4f\n", CIRCLE_AREA(radius));

    return 0;
}
