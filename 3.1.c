#include<stdio.h>

int main()
{
    int cp,sp,p,l;
    printf("cp and sp;");
    scanf("%i%i",&cp,&sp);

    p=sp-cp;
    l=cp-sp;
    if(p>0)
    {
        printf("profit of :%i",p);
    }
    if(l>0)
    {
        printf("los:%i",l);
    }
    if(p==0)
    {
        printf("np pro no loss");
    }
    return 0;
}