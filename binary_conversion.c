#include <stdio.h>
int main()
{
    int binary,decimal,weight ;
    printf("enter a binary number:");
    scanf("%d", &binary); 

    decimal = 0;
    weight = 1;

    while(binary != 0)
    {
     int rem  = binary % 10;
     decimal = decimal + rem*weight;
     binary = binary/10;
     weight = weight *2;
    }
    printf("%d", decimal);
    return 0;
}