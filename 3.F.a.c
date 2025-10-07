#include <stdio.h>

int main()
{
    int n, d5, d4, d3, d2, d1, rev,original;
    printf("enter 5 dig no:");
    scanf("%i", &n);

    original=n;
    d5 = n % 10;
    n = n / 10;
    d4 = n % 10;
    n = n / 10;
    d3 = n % 10;
    n = n / 10;
    d2 = n % 10;
    n = n / 10;
    d1 = n % 10;

    rev = d5 * 10000 + d4 * 1000 + d3 * 100 + d2 * 10 + d1;
    printf("\nrev no:%i", rev);

    if (rev == original)
    {
        printf("\nequal");
    }
    else
    {
        printf("\nnot");
    }
    return 0;
}