#include<stdio.h>

int main()
{
    int p,n;
    float si,r;
    p=1000;
    n=3;
    r=2.5;
    si=(p*n*r)/100;
    printf("principal:%d\nrate:%f",p,r);
    printf("\nsi is:%f",si);
}