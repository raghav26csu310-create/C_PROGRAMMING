#include <stdio.h>
// int areaofRect(int length,int breadth)
// {
//   int area;
//   area = length * breadth;
//   return area;
// }

// int main()
// {
//     int l = 10;
//     int b = 15;
//     int area = areaofRect(l,b);
//     printf("%d", area);
// }





// char fun();
// int main()
// {
//     char c = fun();
//     printf("the character value is %c",c);
// }
// char fun()
// {
//     return 'a';
// }





void f1(int a, int b)
{
    int c;
    c = a;
    a = b;
    b = c;
}

void f2(int *a, int *b)
{
    int c;
    c = *a;
    *a = *b;
    *b = c;
}

int main()
{
    int a = 4, b = 5, c = 6;

    f1(a, b);
    f2(&b, &c);

    printf("%d", -5);

    return 0;
}