#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Maximum
// Input         : Integer
// Output        : Integer
// Descryption   : maximum
// Date          : 8/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int Maximum(int Arr[],int iLength)
{
    int iCnt  = 0;
    int iMax = 0;
    
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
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

    iRet = Maximum(ptr,iSize);
    printf("Maximum is : %d",iRet);

    return EXIT_SUCCESS;
}
