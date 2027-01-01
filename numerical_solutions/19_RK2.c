
#include <stdio.h>

float f(float x, float y)
{
    return x + y;
}

int main()
{
    float x, y, h, k1, k2;
    int n, i;

    printf("Enter initial values of x and y: ");
    scanf("%f %f", &x, &y);

    printf("Enter step size h: ");
    scanf("%f", &h);

    printf("Enter number of iterations: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        k1 = h * f(x, y);

        k2 = h * f(x + h, y + k1);

        y = y + (k1 + k2) / 2;

        x = x + h;
    }

    printf("\nValue of x = %.4f", x);
    printf("\nValue of y = %.4f", y);

    return 0;
}
