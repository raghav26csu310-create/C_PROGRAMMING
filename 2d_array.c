#include <stdio.h>
int main()
{
    int b[5][3];
    int r, c, sum, total = 0;
    printf("\nEnter the values for the array :\n");
    for (r = 0; r < 5; r++)
    {
        printf("\nEnter the values for row:%d\n", r);
        for (c = 0; c < 3; c++)
        {
            scanf("%d", &b[r][c]);
        }
    }
    for (r = 0; r < 5; r++)
    {
        sum = 0;
        printf("\n");
        for (c = 0; c < 3; c++)
        {
            sum += b[r][c];
            total += sum;
            printf(" %d ", b[r][c]);
        }
        printf("\nsum of row %d is %d", r, sum);
    }
    printf("\nsum of whole matrix= %d", total);
}