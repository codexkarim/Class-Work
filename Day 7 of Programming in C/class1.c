#include <stdio.h>

int main()
{

    int a = 0, b = 1, c, i;
    printf("%d\t%d\t", a, b);
    for (i = 1; i <= 6; i++)
    {
        c = a + b;
        printf("%d\t", c);
        a = b;
        b = c;
    }
    return 0;
}