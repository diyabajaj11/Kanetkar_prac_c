#include<stdio.h>

int main()
{
    int yr;
    scanf("%i",&yr);

    if(yr%400==0 || yr%100!=0 && yr%4==0)
    {
        printf("leap");
    }
    else{
        printf("not");
    }
    return 0;
}