#include<stdio.h>

int main()
{
    float dist,mt,feet,inch,cm;
    printf("enetr dis bet 2 cities(km):");
    scanf("%f",&dist);
    mt=dist*1000;  //km to m: x1000
    printf("dist in meter:%f",mt);
    feet=dist*3281; //km to feet : x3281
    printf("\nkm to feet:%f",feet);
    inch=dist*39370; //km to inch:x39370
    printf("\nkm to inch:%f",inch);
    cm=dist*100000;
    printf("\nkm to cm:%f",cm);

    
    return 0;
}