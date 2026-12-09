#include <stdio.h>

int checkPrime(int value)
{
    if (value <= 1)
        return 0;

    for (int i = 2; i <= value / 2; i++)
    {
        if (value % i == 0)
            return 0;
    }

    return 1;
}

int main()
{
    int start, end, temp;

    printf("Enter starting and ending intervals: ");
    scanf("%d %d", &start, &end);

    if (start > end)
    {
        temp = start;
        start = end;
        end = temp;
    }

    printf("Prime numbers between %d and %d:\n", start, end);

    for (int i = start; i <= end; i++)
    {
        if (checkPrime(i))
            printf("%d ", i);
    }

    return 0;
}
