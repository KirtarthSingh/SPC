#include <stdio.h>

int main()
{
    int count, first = 0, second = 1, next;

    printf("Enter number of terms: ");
    scanf("%d", &count);

    printf("Fibonacci Series:\n");

    for (int i = 1; i <= count; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    return 0;
}
