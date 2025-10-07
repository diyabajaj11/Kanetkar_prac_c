#include<stdio.h>

int main()
{
    int n,hra,da,gs;
    printf("enter salary:");
    scanf("%i",&n);
    if(n<1500)
    {
        hra=0.1 *n;
        da=0.9*n;
    }
    if(n>=1500)
    {
        hra=500;
        da=0.98*n;

    }

    gs=n+hra+da;
    printf("gross salary:%i",gs);
    return 0;   
}