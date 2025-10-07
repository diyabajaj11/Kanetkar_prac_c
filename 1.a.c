#include<stdio.h>

int main()
{
    float f;
    printf("enter temp in faren:");
    scanf("%f",&f);
    float c=(f-32.0)*(5.0/9.0);
    printf("faren to centigrade:%f",c);
    return 0;
}