#include<stdio.h>
#include<math.h>

int main()
{
    float x,y;
    printf("enter x and y:");
    scanf("%f%f",&x,&y);

    float r=sqrt(x*x+y*y);
    printf("polar coor r:%f",r);
    float theta=atan(y/x);
    float res=theta*(180.0/M_PI);
    printf("\ntheta in radians:%f",theta);
    printf("\nTheta in degrees :%f",res);
    return 0;
    
}