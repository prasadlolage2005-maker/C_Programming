#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Smallest
// Input         : Integer
// Output        : Integer
// Descryption   : Smallest Number
// Date          : 8/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int Smallest(int Arr[],int iLength)
{
    int iCnt  = 0;
    int iSmall = Arr[0];
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] < iSmall)
        {
            iSmall = Arr[iCnt];
        }
    }
    return iSmall;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int *ptr = NULL;
    int iSize = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter Number of Elments you Want : \n");
    scanf("%d",&iSize);

    ptr = (int *)malloc(sizeof(int) *iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate the memory:\n");
        return EXIT_FAILURE;
    }

    printf("Enter Elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Smallest(ptr,iSize);
    printf("Smallest is : %d",iRet);

    return EXIT_SUCCESS;
}