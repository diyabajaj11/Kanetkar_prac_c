#include<stdio.h>

int main()
{

    int m1,m2,m3,m4,m5;
    float per;
    printf("enter marks in 5 subjs:");
    scanf("%i%i%i%i%i",&m1,&m2,&m3,&m4,&m5);
    per=(m1+m2+m3+m4+m5)/5.0;

    if(per>=60)
    {
        printf("1st div");
    }
    else if((per>=50) && per<60)
    {
        printf("2nd div");
    }
    else if((per>=40) && per<50)
    {
        printf("3rd div");
    }
    else
    {
        printf("fail");
    }

    return 0;
}