#include <stdio.h>

int main()
{
    printf("Demonstrating continue, break, and goto:\n");

    for (int i = 1; i <= 10; i++)
    {
        if (i == 3)
        {
            printf("(Skipping 3 using continue) ");
            continue;
        }

        if (i == 6)
        {
            printf("\nStopping first loop at i = 6 using break.\n");
            break; 
        }

        printf("%d ", i);
    }

    for (int j = 1; j <= 5; j++)
    {
        if (j == 3)
        {
            printf("\nJumping to label at j = 3 using goto...\n");
            goto end_program; 
        }

        printf("%d ", j);
    }

end_program:
    printf("Exited cleanly via goto.\n");

    return 0;
}
