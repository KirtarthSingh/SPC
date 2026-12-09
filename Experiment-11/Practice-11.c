#include <stdio.h>

int main()
{
    int limit, counter = 1, total = 0;

    printf("Enter the limit: ");
    scanf("%d", &limit);

    while (counter <= limit)
    {
        total = total + counter;
        counter++;
    }

    printf("Sum of first %d natural numbers = %d", limit, total);

    return 0;
}
