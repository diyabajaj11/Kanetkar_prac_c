#include<stdio.h>

int main()
{
    // int i=4,j=-1,k=0,w;
    // w=i||j||k;  //1 || 1||0 = true|| false=true
    // printf("%i",w);

    // int i=-4,j,num;
    // j=(num<0?0:num);
    // printf("%i",j);

    int k,num=30;
    k=(num>5?(num<=10?100:200):500);
    printf("%i",k);
    return 0;
}