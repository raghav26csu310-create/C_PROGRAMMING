#include <stdio.h>
#define MAX 50
int main()
{
    int a[MAX][MAX], b[MAX][MAX];
    int arows, acolumn, brows, bcolumn;
    int i, j;

    printf("enter the rows and column of matrix a:");
    scanf("%d %d", &arows, &acolumn);

    for (int i = 0; i < arows; i++)
    {
        for (int j = 0; j < acolumn; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("enter the rows and column of matrix b:");
    scanf("%d %d", &brows, &bcolumn);

    if (acolumn != brows)
    {
        printf("sorry enter matrix dimensions again");
    }

    else
    {
        for (int i = 0; i < brows; i++)
        {
            for (int j = 0; j < bcolumn; j++)
            {
                scanf("%d", &b[i][j]);
            }
        }

        int product[MAX][MAX];
        int sum = 0;

        for (int i = 0; i < arows; i++)
        {
            for (int j = 0; j < bcolumn; j++)
            {
                for (int k = 0; k < brows; k++)
                {
                    sum = sum + a[i][k] * b[k][j];
                }
                product[i][j] = sum;
                sum = 0;
            }
        }

        printf("resultant matrix:");
        for (int i = 0; i < arows; i++)
        {
            for (int j = 0; j < bcolumn; j++)
            {
                printf("%d ", product[i][j]);
            }
            printf("\n");
        }
        return 0;
    }
}