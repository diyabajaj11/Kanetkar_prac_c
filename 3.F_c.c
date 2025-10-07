#include<stdio.h>

int main()
{
    int a,b,c;
    printf("enter angles:");
    scanf("%i%i%i",&a,&b,&c);

    if(a+b+c==180)
    {
        printf("valid");
    }
    else{
        printf("not");
    }
    return 0;
}