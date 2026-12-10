// Q4 : Accept the age of a person and determine whether the person is eligible for vote. 

#include<stdio.h>
#include<stdlib.h>

void CheckVotingEligibility(int iAge)
{
    if(iAge < 0)
    {
        printf("Invalid Age\n");
    }
    else if(iAge >= 18)
    {
        printf("Eligibile for voting\n");
    }
    else
    {
        printf("Not Eligible for voting\n");
    }
    
}

int main()
{
    int iAge = 0;

    printf("Enter your Age: ");
    scanf("%d", &iAge);

    CheckVotingEligibility(iAge);

    return EXIT_SUCCESS;
}