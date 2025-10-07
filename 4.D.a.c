#include<stdio.h>

int main()
{
    int a,b,c;
    printf("enter sides:");
    scanf("%i%i%i",&a,&b,&c);

    if(a==b && b==c)
    {
        printf("equilateral");
    }
    else if(a==b || b==c || a==c)
    {
        printf("isosceles");
    }
    else if(a!=b && a!=c && b!=c)
    {
        printf("scalene");
    }
    else if(a*a+b*b==c*c)
    {
        printf("rigth angled");
    }

}