#include <stdio.h>
int main()
{
    int n, q, rem, result = 0, fact = 1;
    printf("enter the number");
    scanf("%d", &n);

    q = n;

    while (q != 0)
    {
        rem = q % 10;
        for (int i = 1; i <= rem; i++)
        {
            fact = fact * i;
        }
        result = result + fact;
        fact = 1;
        q = q / 10;
    }

    if (result == n)
        printf("strong number");
    else
        printf("not strong number");

    return 0;
}