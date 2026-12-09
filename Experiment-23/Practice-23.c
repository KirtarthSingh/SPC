#include <stdio.h>

int main()
{
    int numbers[] = {5, 8, 3, 5, 9, 8, 2, 6, 3};

    int size = sizeof(numbers) / sizeof(numbers[0]);

    printf("Duplicate elements are: ");

    for (int i = 0; i < size; i++)
    {
        int found = 0;

        for (int j = 0; j < i; j++)
        {
            if (numbers[i] == numbers[j])
            {
                found = 1;
                break;
            }
        }

        if (found)
            continue;

        for (int k = i + 1; k < size; k++)
        {
            if (numbers[i] == numbers[k])
            {
                printf("%d ", numbers[i]);
                break;
            }
        }
    }

    return 0;
}
