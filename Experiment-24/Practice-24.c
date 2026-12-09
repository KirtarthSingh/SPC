#include <stdio.h>

int main()
{
    int r1, c1, r2, c2;

    int first[10][10], second[10][10], product[10][10];

    printf("Enter rows and columns of first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of second matrix: ");
    scanf("%d %d", &r2, &c2);

    if (c1 != r2)
    {
        printf("Matrix multiplication is not possible.");
        return 0;
    }

    printf("Enter first matrix elements:\n");

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            scanf("%d", &first[i][j]);
        }
    }

    printf("Enter second matrix elements:\n");

    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            scanf("%d", &second[i][j]);
        }
    }

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            product[i][j] = 0;

            for (int k = 0; k < c1; k++)
            {
                product[i][j] += first[i][k] * second[k][j];
            }
        }
    }

    printf("Multiplication Result:\n");

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            printf("%d\t", product[i][j]);
        }

        printf("\n");
    }

    return 0;
}
