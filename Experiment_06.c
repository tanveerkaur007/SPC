#include <stdio.h>

int main()
{
    int a = 20, b = 10;
    short int x = 5;
    long int y = 1000;
    unsigned int z = 50;
    float p = 5.5f;
    double q = 10.25;
    char ch = 'A';

    printf("Size of int = %lu bytes\n", (unsigned long)sizeof(int));
    printf("Size of short int = %lu bytes\n", (unsigned long)sizeof(x));
    printf("Size of long int = %lu bytes\n", (unsigned long)sizeof(y));
    printf("Size of unsigned int = %lu bytes\n", (unsigned long)sizeof(z));
    printf("Size of float = %lu bytes\n", (unsigned long)sizeof(p));
    printf("Size of double = %lu bytes\n", (unsigned long)sizeof(q));
    printf("Size of char = %lu byte\n", (unsigned long)sizeof(ch));

    printf("\nArithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);

    return 0;
}
