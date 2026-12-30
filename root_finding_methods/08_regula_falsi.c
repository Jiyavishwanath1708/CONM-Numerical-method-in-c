
#include <stdio.h>
#include <math.h>

float f(float x)
{
    return x*x*x - x - 1;
}

int main()
{
    float a, b, c;
    int i = 1, n;

    printf("Enter a and b: ");
    scanf("%f %f", &a, &b);

    printf("Enter number of iterations: ");
    scanf("%d", &n);

    if (f(a) * f(b) >= 0)
    {
        printf("Invalid interval");
        return 0;
    }

    printf("\nIteration\t a\t\t b\t\t c\n");

    while (i <= n)
    {
        c = (a*f(b) - b*f(a)) / (f(b) - f(a));

        printf("%d\t\t %.4f\t %.4f\t %.4f\n", i, a, b, c);

        if (f(c) == 0)
            break;

        if (f(a) * f(c) < 0)
            b = c;
        else
            a = c;

        i++;
    }

    printf("\nApproximate root = %.4f", c);

    return 0;
}
