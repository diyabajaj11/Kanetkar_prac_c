#include<stdio.h>

int main()
{
    int a,b,area,per;
    printf("enter len bre:");
    scanf("%i%i",&a,&b);

    area=a*b;
    per=(2*a)+(2*b);

    if(area>per)
    {
        printf("area greater");
    }
    else{
        printf("not");
    }
    return 0;
}