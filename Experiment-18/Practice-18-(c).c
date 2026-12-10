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
            printf("\nJumping to label using goto at i = 6...\n");
            goto end_loop;
        }

        if (i == 8)
        {
            break;
        }

        printf("%d ", i);
    }

end_loop:
    printf("Exited the loop cleanly.\n");

    return 0;
}
