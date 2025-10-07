#include<stdio.h>

int main()
{
    int le,br,rad;
    printf("len breadth radius:");
    scanf("%i%i%i",&le,&br,&rad);
    int ar=rad*rad;
    int cir=2*3.148*rad;
    printf("Area:%i",ar);
    printf("\ncircumference:%i",cir);

    int area=((2*le)+(2*br));
    printf("\narea:%i",&area);

    return 0;
}