#include<stdio.h>

int main()
{
    float sal,dear,hrent,gsal;
    printf("enter salary:");
    scanf("%f",&sal);
    dear=0.4*sal;
    hrent=(20.0/100.0)*(sal);  //20 and 100 should also be float
    gsal=sal+dear+hrent;
    printf("dearness allowance:%f",dear);
    printf("\nrent allowance:%f",hrent);
    printf("\ngross salary:%f",gsal);
    return 0;
}