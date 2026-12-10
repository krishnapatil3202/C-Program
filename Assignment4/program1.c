// Q1.Check whether the number is positive or negative

#include<stdio.h>
#include<stdlib.h>

void CheckNumber(int iValue)
{
    if(iValue > 0)
    {
        printf("Positive Nmuber");
    }
    else if(iValue < 0)
    {
        printf("Negative Number");
    }
    else(iValue == 0);
    {
        printf("Zero");
    }
}

int main()
{
    int iValue = 0;

    printf("Enter a Number: ");
    scanf("%d",&iValue);

    CheckNumber(iValue);

    return EXIT_SUCCESS;
}