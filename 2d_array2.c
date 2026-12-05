#include <stdio.h>
int main()
{
    int b[4][4];
    int r, c;
    printf("\nEnter the values for the array :\n");
    for (r = 0; r < 4; r++)
    {
        printf("\nEnter the values for row:%d\n", r);
        for (c = 0; c < 4; c++)
        {
            scanf("%d", &b[r][c]);
        }
    }
    for (r = 0; r < 4; r++)
    {
        printf("\n");
        {
            printf(" %d ", b[r][r]);
        }
    }
    for (r = 0; r < 4; r++)
    {
        printf("\n");
        for (c = 0; c < r; c++)
        {
            printf(" %d ", b[r][c]);
        }
    }
    for (r = 0; r < 4; r++)
    {
        printf("\n");
        for (c = r + 1; c < 4; c++)
        {
            printf(" %d ", b[r][c]);
        }
    }
}