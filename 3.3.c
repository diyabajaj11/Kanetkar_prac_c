#include<stdio.h>


int main ()
{
    int n;
    printf("enter year:");
    scanf("%i",&n);
    if(n%100==0)
    {
        if(n%400==0)
        {
            printf("leap");
        }
        else{
            printf("not");
        }
    }
    else{
        if(n%4==0)
        {
            printf("leap");
        }
        else{
            printf("not");
        }
    }
    return 0;
}