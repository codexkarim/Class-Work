// Program to check is it prime or not

#include <stdio.h>

int main()
{

    int n, i, f = 0;
    printf("Enter a number");
    scanf("%d", &n);

    for (i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            f = 1;
            break;
        }
    }

    if (f == 0)
        printf("%d is PRIME ", n);
    else
        printf("%d is Not PRIME", n);
    return 0;
}