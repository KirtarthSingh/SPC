#include <stdio.h>

struct Employee
{
    int employeeID;
    char employeeName[50];
    float monthlySalary[3];
};

int main()
{
    struct Employee staff[5];

    for (int i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d\n", i + 1);

        printf("Enter Employee ID: ");
        scanf("%d", &staff[i].employeeID);

        printf("Enter Employee Name: ");
        scanf(" %[^\n]", staff[i].employeeName);

        printf("Enter salaries for three months:\n");

        for (int j = 0; j < 3; j++)
        {
            printf("Month %d: ", j + 1);
            scanf("%f", &staff[i].monthlySalary[j]);
        }
    }

    printf("\n--- Employee Information ---\n");

    for (int i = 0; i < 5; i++)
    {
        printf("\nEmployee ID: %d\n", staff[i].employeeID);
        printf("Employee Name: %s\n", staff[i].employeeName);

        printf("Monthly Salaries: ");

        for (int j = 0; j < 3; j++)
        {
            printf("%.2f ", staff[i].monthlySalary[j]);
        }

        printf("\n");
    }

    return 0;
}
