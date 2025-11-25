#include <stdio.h>

int main()
{
    int i, j, k;

    for (i = 1; i <= 5; i++)
    {
        // Print spaces
        for (j = 5; j > i; j--)
            printf(" ");

        // Print stars
        for (k = 1; k <= (2 * i - 1); k++)
            printf("*");

        printf("\n");
    }

    return 0;
}
