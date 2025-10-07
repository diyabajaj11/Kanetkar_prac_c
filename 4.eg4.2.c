#include <stdio.h>

int main()
{
    char sex, ms;
    int age;
    printf("enter ms sex age:");
    scanf("%c %c %i", &ms, &sex, &age);
    if(ms=='M')||(ms=='U' && sex=='M' && age>30) || (ms=='U' && sex=='F' && age>25)
    {
        printf("insured");
    }
    else{
        printf("not");
    }

    return 0;
}