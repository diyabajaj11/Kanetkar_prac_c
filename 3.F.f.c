#include<stdio.h>

int main()
{
    float x1,x2,x3,y1,y2,y3,area;
    printf("enter x1 y1:");
    scanf("%f %f",&x1,&y1);
    printf("enter x2 y2:");
    scanf("%f %f",&x2,&y2);
    printf("enter x3 y3:");
    scanf("%f %f",&x3,&y3);

    area=x1*(y2-y3)+x2*(y3-y1)+x3*(y1-y2);
    if(area==0)
    {
        printf("lie on st line");
    }
    else{
        printf("not");
    }
    return 0;
}