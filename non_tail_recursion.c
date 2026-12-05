#include <stdio.h>
int fun(int n)
{
    if(n == 1)
    return 0;
    else
    return 1 + fun(n/2);
}

int main()
{
    printf("%d", fun(8));

}


#include <stdio.h>
int fun(int n)
{
    if(n == 1)
    return 1;
    else
    return n *fun(n-1);
}

int main()
{
    printf("%d", fun(5));
}