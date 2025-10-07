#include<stdio.h>

int main()
{
    // int x,y;
    // scanf("%i",&x);
    // y=(x>5?3:4);
    // printf("%i",y);

    // char a;
    // int y;
    // scanf("%c",&a);
    // y=(a>=65 && a<=90)?1:0;
    // printf("%i",y);

    // int i;
    // scanf("%i",&i);
    // (i==1)?printf("yess"):printf("no");

    //nested
    int a,b,c,big;
    scanf("%i%i%i",&a,&b,&c);
    big=(a>b?(a>c?3:4):(b>c?1:2));
    printf("%i",big);
    
    return 0;
}