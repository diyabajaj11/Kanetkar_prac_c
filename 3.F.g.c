#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, r, x, y, dist;
    printf("enter centre coordinates:");
    scanf("%f%f", &a, &b);

    printf("enter rad:");
    scanf("%f", &r);

    printf("enter point coor:");
    scanf("%f%f", &x, &y);

    dist = sqrt(pow(x - a, 2) + pow(y - b, 2));

    if (dist == r)
    {
        printf("on circle");
    }
    if (dist < r)
    {
        printf("inside circle");
    }
    else
    {
        printf("outside circle");
    }

    return 0;
}