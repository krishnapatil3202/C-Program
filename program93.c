#include<stdio.h>
#include<stdlib.h>

long int Factorial(int iNo)
{
   long int iFact = 0, iCnt = 0;

    for(iCnt = 1, iFact = 1; iCnt <= iNo; iCnt++)
    {
        iFact = iFact * iCnt;
    }
        
    return iFact;
}
int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    iRet = Factorial(iValue);

    printf("Factorial is :%ld\n",iRet);
    
    return EXIT_SUCCESS;
}