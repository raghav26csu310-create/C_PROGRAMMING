#include <stdio.h>
typedef struct car
{
    char *name;
    int fuel;
    int seats;
    int mileage;
} car;

int main()
{
    car c1,c2;
    printf("enter fuel of car:");
    scanf("%d", &c1.fuel);
    printf("enter fuel of car:");
    scanf("%d", &c2.fuel);

    printf("the fuel in car is %d",c1.fuel);
    printf("the fuel in car is %d",c2.fuel);
}