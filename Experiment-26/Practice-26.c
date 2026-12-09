#include <stdio.h>

struct Student
{
    int rollNo;
    char studentName[50];
    float percentage;
};

int main()
{
    struct Student data[3];

    for (int i = 0; i < 3; i++)
    {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter roll number: ");
        scanf("%d", &data[i].rollNo);

        printf("Enter name: ");
        scanf(" %[^\n]", data[i].studentName);

        printf("Enter percentage: ");
        scanf("%f", &data[i].percentage);
    }

    printf("\n--- Student Records ---\n");

    for (int i = 0; i < 3; i++)
    {
        printf("\nRoll Number: %d\n", data[i].rollNo);
        printf("Name: %s\n", data[i].studentName);
        printf("Percentage: %.2f\n", data[i].percentage);
    }

    return 0;
}
