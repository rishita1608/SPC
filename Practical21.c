//Program: Experiment with auto, static, register and extern variables.
#include <stdio.h>
int x = 100;

void display()
{
    auto int a = 10;
    static int b = 10;
    register int c = 10;

    a++;
    b++;
    c++;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
}

int main()
{
    extern int x;

    printf("Extern = %d\n", x);

    display();
    display();

    return 0;
}
