#include<stdio.h>

int main()
{
    int s1,s2,s3,s4,s5;
    float agg;
    printf("enter sub marks:");
    scanf("%d%d%d%d%d",&s1,&s2,&s3,&s4,&s5);
    agg=s1+s2+s3+s4+s5;
    printf("aggregate marks:%f",agg);
    float per=(agg/500.0)*100.0;
    printf("\npercentage :%f",per);


    return 0;
}