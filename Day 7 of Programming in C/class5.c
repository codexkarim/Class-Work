// Program to show next three values

#include <stdio.h>

int main()
{

    int n, i;
    printf("Enter a number");
    scanf("%d", &n);
    for (i = 0; i <= n; i++)
    {
        if (n % 2 != 0)
            printf("%d Odd number", n);
    }
    printf("%d", n + 1);
    printf("%d", n + 1);
    printf("%d", n + 1);
    return 0;
}