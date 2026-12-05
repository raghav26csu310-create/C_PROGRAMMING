#include <stdio.h>
int main()
{
    int a, b;
    printf("enter the numbers: ");
    scanf("%d %d", &a, &b);

    while (b != 0)
    {
        a++;
        b--;
    }
    printf("the sum of both numbers is %d", a);
    return 0;
}