#include <stdio.h>

long long findFactorial(int number)
{
    long long answer = 1;

    for (int i = 1; i <= number; i++)
    {
        answer = answer * i;
    }

    return answer;
}

int checkPrime(int number)
{
    if (number <= 1)
        return 0;

    for (int i = 2; i <= number / 2; i++)
    {
        if (number % i == 0)
            return 0;
    }

    return 1;
}

void exchange(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main()
{
    int num, a, b;

    printf("Enter a number for factorial: ");
    scanf("%d", &num);

    if (num < 0)
        printf("Factorial is not defined for negative numbers.\n");
    else
        printf("Factorial = %lld\n", findFactorial(num));

    printf("\nEnter a number to check prime: ");
    scanf("%d", &num);

    if (checkPrime(num))
        printf("%d is prime.\n", num);
    else
        printf("%d is not prime.\n", num);

    printf("\nEnter two numbers for swapping: ");
    scanf("%d %d", &a, &b);

    printf("Before swapping: %d %d\n", a, b);

    exchange(&a, &b);

    printf("After swapping: %d %d\n", a, b);

    return 0;
}
