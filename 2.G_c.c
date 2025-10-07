#include<stdio.h>
#include<math.h>

int main()
{
    double l1,l2,g1,g2,L1,L2,G1,G2;
    printf("enter l1 l2 g1 g2:");
    scanf("%lf%lf%lf%lf",&l1,&l2,&g1,&g2);
    L1=l1*(180/M_PI);
    L2=l2*(180/M_PI);
    G1=g1*(180/M_PI);
    G2=g2*(180/M_PI);

    printf("\n L1 L2 G1 G1:%lf %lf %lf %lf",L1,L2,G1,G2);
    double dist=3963*acos(sin(L1)*sin(L2)+cos(L1)*cos(L2)*cos(G2-G1));
    printf("\ndistance in nautical miles:%lf",dist);

    return 0;
}