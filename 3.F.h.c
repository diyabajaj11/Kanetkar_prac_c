#include<stdio.h>

int main()
{
    float x,y;
    printf("enter pts:");
    scanf("%f%f",&x,&y);

    if(x==0 && y!=0)
    {
        printf("y axis");
    }
    if(x!=0 && y==0)
    {
        printf("x axis");
    }
    else{
        printf("origin");
    }
    return 0;

}