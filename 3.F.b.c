#include <stdio.h>

int main()
{
    int a, b, c;
    printf("enter ages:");
    scanf("%i%i%i", &a, &b, &c);

    if (a != b && b!=c && a!= c)
    {
        if (a > b && a > c)
        {
            printf("a is greater");
        }
        if (b > a && b > c)
        {
            printf("b greater");
        }
        if(c>a && c>b)
        {
            printf("c greater");
        }
    }
    else{
        printf("all same");
    }
        return 0;
    }