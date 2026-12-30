
#include <stdio.h>
#include <conio.h>

void main() {
    float a1,b1,c1,d1;
    float a2,b2,c2,d2;
    float a3,b3,c3,d3;
    float a0,b0,c0;
    float a,b,c;
    int i,n;

    clrscr();

    printf("Enter coefficients for equation 1 (a1 b1 c1 d1):\n");
    scanf("%f %f %f %f", &a1, &b1, &c1, &d1);

    printf("Enter coefficients for equation 2 (a2 b2 c2 d2):\n");
    scanf("%f %f %f %f", &a2, &b2, &c2, &d2);

    printf("Enter coefficients for equation 3 (a3 b3 c3 d3):\n");
    scanf("%f %f %f %f", &a3, &b3, &c3, &d3);

    printf("Enter initial guesses (a0 b0 c0):\n");
    scanf("%f %f %f", &a0, &b0, &c0);

    printf("Enter number of iterations:\n");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        a = (d1 - b1*b0 - c1*c0) / a1;
        b = (d2 - a2*a0 - c2*c0) / b2;
        c = (d3 - a3*a0 - b3*b0) / c3;

        printf("Iteration %d: a = %.4f  b = %.4f  c = %.4f\n",
               i, a, b, c);

        a0 = a;
        b0 = b;
        c0 = c;
    }

    printf("\nFinal Approximation: a = %.4f, b = %.4f, c = %.4f\n",
           a, b, c);

    getch();
}
