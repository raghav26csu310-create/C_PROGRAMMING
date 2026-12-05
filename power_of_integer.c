#include <stdio.h>
int main()
{
    int base, exponent, expo;
    printf("enter the number in base:");
    scanf("%d", &base);

    printf("enter the number in power:");
    scanf("%d", &exponent);

    double power = 1;
    expo = exponent;

    if (exponent > 0)
    {
        while (exponent != 0)
        {
            power = power * base;
            exponent--;
        }
    }
    else if (exponent < 0)
    {
        while (exponent != 0)
        {
            power = power * (1.0 / base);
            exponent++;
        }
    }
    printf("%lf", power);
    return 0;
}