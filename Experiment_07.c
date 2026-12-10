#include <stdio.h>

int main()
{
    int a = 10, b = 3;
    int x = 5, y = 3;

    printf("Arithmetic Operators:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    printf("\nRelational Operators:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);

    printf("\nLogical Operators:\n");
    printf("(a > b) && (b > 0) = %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));
    printf("!(a > b) = %d\n", !(a > b));

    printf("\nAssignment Operators:\n");
    x += 2;
    printf("After x += 2, x = %d\n", x);
    x -= 1;
    printf("After x -= 1, x = %d\n", x);

    printf("\nIncrement and Decrement:\n");
    printf("Increment = %d\n", ++x);
    printf("Decrement = %d\n", --x);

    printf("\nBitwise Operators:\n");
    printf("x & y = %d\n", x & y);
    printf("x | y = %d\n", x | y);
    printf("x ^ y = %d\n", x ^ y);

    return 0;
}
