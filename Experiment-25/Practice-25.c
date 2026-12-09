#include <stdio.h>

int main()
{
    int rows, cols;

    int original[10][10], transposed[10][10];

    printf("Enter number of rows and columns: ");
    scanf("%d %d", &rows, &cols);

    printf("Enter matrix elements:\n");

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            scanf("%d", &original[i][j]);
        }
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            transposed[j][i] = original[i][j];
        }
    }

    printf("\nOriginal Matrix:\n");

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d\t", original[i][j]);
        }

        printf("\n");
    }

    printf("\nTranspose Matrix:\n");

    for (int i = 0; i < cols; i++)
    {
        for (int j = 0; j < rows; j++)
        {
            printf("%d\t", transposed[i][j]);
        }

        printf("\n");
    }

    return 0;
}
