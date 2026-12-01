#include <stdio.h>
/* Macro constants defined using #define */
#define PI 3.14159
#define MAX_STUDENTS 50
/* Function-like macro to calculate area of a circle */
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main() 
{
    double radius = 5.0;
    printf("Maximum Students Allowed: %d\n", MAX_STUDENTS);
    printf("Radius: %.2f\n", radius);
    printf("Area of Circle: %.4f\n", CIRCLE_AREA(radius));

    return 0;
}
