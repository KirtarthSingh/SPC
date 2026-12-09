#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks!");
        return 0;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 50)
        grade = 'E';
    else
        grade = 'F';

    printf("Your grade is: %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Outstanding performance!");
            break;

        case 'B':
            printf("Excellent performance!");
            break;

        case 'C':
            printf("Very good!");
            break;

        case 'D':
            printf("Good work!");
            break;

        case 'E':
            printf("Needs improvement!");
            break;

        case 'F':
            printf("You have failed.");
            break;
    }

    return 0;
}
