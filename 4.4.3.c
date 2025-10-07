#include<stdio.h>

int main()
{
    char g;
    int yr,q,sal=0;
    printf("enter gender, yr of servixe, qualifi:");
    scanf("%c %i %i",&g,&yr,&q);

    if(g=='M' && yr>=10 && q==1)
    {
        sal=11000;
    }
    else if(g=='M' && yr>=10 && q==0)
    {
        sal=10000;
    }
    else if(g=='M' && yr<10 && q==1)
    {
        sal=10000;
    }
    else if(g=='M' && yr<10 && q==0)
    {
        sal=7000;
    }
    else if(g=='F' && yr>=10 && q==1)
    {
        sal=12000;
    }
    else if(g=='F' && yr>=10 && q==0)
    {
        sal=9000;
    }
    else if(g=='F' && yr<10 && q==1)
    {
        sal=10000;
    }
    else if(g=='F' && yr<10 && q==0)
    {
        sal=6000;
    }
    printf("salary:%i",sal);
    return 0;
}