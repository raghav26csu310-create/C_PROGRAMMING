#include <stdio.h>
int main()
{
    int a[4][4];
    int b[4][4];
    int r, c;
    printf("\nEnter the values for the array A:\n");
    for (r = 0; r < 4; r++)
    {
        printf("\nEnter the values for row:%d\n", r);
        for (c = 0; c < 4; c++)
        {
            scanf("%d", &a[r][c]);
        }
    }

    printf("\nEnter the values for the array B:\n");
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
        for (c = 0; c < 4; c++)
        {
            printf(" %d ", a[r][c] + b[r][c]);
        }
    }

    for (int n = 0; n < 4; n++)
    {
        for (r = 0; r == n; r++)
        {
            printf("\n");
            for (c = 0; c < 4; c++)
            {
                printf(" %d ", a[r][c] * b[r][c]);
            }
        }
    }
}
