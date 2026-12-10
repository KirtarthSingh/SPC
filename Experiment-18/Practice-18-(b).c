#include <stdio.h>

int main()
{
    int n, sum = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            sum += i;
        }
    }

    printf("Sum of even numbers till %d is: %d\n", n, sum);

    return 0;
}
