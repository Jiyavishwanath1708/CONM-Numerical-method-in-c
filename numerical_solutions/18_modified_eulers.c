
#include <stdio.h>

float f(float x, float y)
{
    return x + y;
}

int main()
{
    float x, y, h, yp, yc;
    int n, i;

    printf("Enter initial values of x and y: ");
    scanf("%f %f", &x, &y);

    printf("Enter step size h: ");
    scanf("%f", &h);

    printf("Enter number of iterations: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        // Predictor
        yp = y + h * f(x, y);

        // Corrector
        yc = y + (h / 2) * (f(x, y) + f(x + h, yp));

        y = yc;
        x = x + h;
    }

    printf("\nValue of x = %.4f", x);
    printf("\nValue of y = %.4f", y);

    return 0;
}
