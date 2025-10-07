#include<stdio.h>

int main()
{
    int amt,hun,fif,ten,five,two,one,tot;
    printf("enter amt:");
    scanf("%i",&amt);
    hun=amt/100;
    amt=amt%100;
    fif=amt/50;
    amt=amt%50;
    ten=amt/10;
    amt=amt%10;
    five=amt/5;
    amt=amt%5;
    two=amt/2;
    amt=amt%2;
    one=amt/1;
    amt=amt%1;

    tot=hun+fif+ten+five+two+one;
    printf("smalles no of notes:%i",tot);




    return 0;
}