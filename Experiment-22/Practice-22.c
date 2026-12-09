#include <stdio.h>

int main()
{
    int n, total = 0;
    int highest, lowest;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of students.");
        return 0;
    }

    int scores[n];

    for (int i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &scores[i]);

        total += scores[i];
    }

    highest = lowest = scores[0];

    for (int i = 1; i < n; i++)
    {
        if (scores[i] > highest)
            highest = scores[i];

        if (scores[i] < lowest)
            lowest = scores[i];
    }

    printf("\nTotal Marks = %d\n", total);
    printf("Average Marks = %.2f\n", (float)total / n);
    printf("Highest Marks = %d\n", highest);
    printf("Lowest Marks = %d\n", lowest);

    return 0;
}
