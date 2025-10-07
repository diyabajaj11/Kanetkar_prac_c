#include<stdio.h>

int main()
{
    int qt,p,dis,tot;
    printf("enter qynatity and price per item:");
    scanf("%i%i",&qt,&p);

    if(qt>1000)
    {
        dis=10;
    }
    else{
        dis=0;
    }

    tot=(qt*p)-(qt*p*dis/100);
    printf("tottal exp is:%i",tot);
    return 0;
}