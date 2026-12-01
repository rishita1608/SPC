#include <stdio.h>
#include <math.h>
/*Program: Evaluate each of the following equations:
  (i) V = u + at. 
  (ii) S = ut+1/2at2 
  (iii) T=2*a+√b+9c (iv) H=√b2+p2 */
int main()
{
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter values of u, a, t, b, c and p:\n");
    scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p);

    // Equation (i)V = u + at
    V = u + a * t;

    // Equation (ii)S = ut+1/2at2
    S = u * t + 0.5 * a * pow(t, 2);

    // Equation (iii)T=2*a+√b+9c
    T = 2 * a + sqrt(b) + 9 * c;

    // Equation (iv)H=√b2+p2
    H = sqrt(pow(b, 2) + pow(p, 2));

    printf("\nResults:\n");
    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
