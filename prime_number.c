#include <stdio.h>
#include <math.h>
int main()
{
    int n, val1, val2, count;
    printf("enter the number:");
    scanf("%d", &n);

    val1 = ceil(sqrt(n));
    val2 = n;
    for (int i = 2; i <= val1; i++)
    {
        if (val2 % i == 0)
            count++;
    }
    if (count == 0 || val2 != 1 || val2 == 2 || val2 == 3)
        printf("prime number");
    else
        printf("not prime");
    return 0;
}
