
#include <stdio.h>
#include <math.h>

int main()
{
    int n, i, j, k, p;
    float a[10][10], x[10], temp, max;

    printf("Enter number of unknowns: ");
    scanf("%d", &n);

    printf("Enter augmented matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j <= n; j++)
        {
            scanf("%f", &a[i][j]);
        }
    }

    // Forward Elimination with Partial Pivoting
    for(k = 0; k < n-1; k++)
    {
        max = fabs(a[k][k]);
        p = k;

        for(i = k+1; i < n; i++)
        {
            if(fabs(a[i][k]) > max)
            {
                max = fabs(a[i][k]);
                p = i;
            }
        }

        // Swap rows
        if(p != k)
        {
            for(j = 0; j <= n; j++)
            {
                temp = a[k][j];
                a[k][j] = a[p][j];
                a[p][j] = temp;
            }
        }

        for(i = k+1; i < n; i++)
        {
            temp = a[i][k] / a[k][k];

            for(j = k; j <= n; j++)
            {
                a[i][j] = a[i][j] - temp * a[k][j];
            }
        }
    }

    // Back Substitution
    for(i = n-1; i >= 0; i--)
    {
        x[i] = a[i][n];

        for(j = i+1; j < n; j++)
        {
            x[i] = x[i] - a[i][j] * x[j];
        }

        x[i] = x[i] / a[i][i];
    }

    printf("\nSolution:\n");

    for(i = 0; i < n; i++)
    {
        printf("x%d = %.4f\n", i+1, x[i]);
    }

    return 0;
}
