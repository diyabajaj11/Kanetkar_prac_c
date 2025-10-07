#include<stdio.h>

int main()
{
    int a,b,c;
    scanf("%i%i%i",&a,&b,&c);

    if(a+b>c)
    {
        printf("valid");
    }
    else if(a+c>b)
    {
        printf("valid");
    }
    else if(b+c>a)
    {
        printf("valid");
    }
    else{
        printf("invalid");
    }
    return 0;
}