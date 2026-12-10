#include <stdio.h>
#include <math.h>

int main()
{
    double u, a, t, b, c, p;
    double V, S, T, H;

    printf("Enter values of u, a, t, b, c and p: ");
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("\nV = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}
