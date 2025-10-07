#include<stdio.h>
#include<math.h>

int main()
{
    //sin(), cos(), and tan() in C expect angles in radians, not degrees.
    //You should convert degrees to radians
    double N;
    printf("enter angle in degrees:");
    scanf("%lf",&N);
    float n=N*(M_PI/180); //in radians
    printf("angle in degrees is:%lf",n);

    printf("\n--all trio ratios--");
    printf("\nsin is:%lf",sin(n));
    printf("\ncos:%lf",cos(n));
    printf("\ntan:%lf",tan(n));
    printf("\ncosec:%lf",1/sin(n));
    printf("\nsec:%lf",1/cos(n));
    printf("\ncot:%lf",1/tan(n));

   
    return 0;
}