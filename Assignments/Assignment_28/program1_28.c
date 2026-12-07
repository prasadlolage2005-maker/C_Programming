#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Diffrence
// Input         : Integer
// Output        : Integer
// Descryption   : Diffrence between Evensum and odd Sum
// Date          : 4/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int Diffrence(int Arr[],int iLength)
{
    int iCnt = 0;
    int iEvenSum = 0;
    int iOddSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenSum = iEvenSum + Arr[iCnt];
        }
        if(Arr[iCnt] % 2 == 1)
        {
            iOddSum = iOddSum + Arr[iCnt];
        }
    }
    return iEvenSum - iOddSum;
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

    printf("Enter Number of Elements You Want : \n");
    scanf("%d",&iSize);

    // Allocate The Memory
    ptr = (int*)malloc(sizeof(int) *iSize);

    if(ptr == NULL)
    {
        printf("Unable to Allocate the memory\n");
        return EXIT_FAILURE;
    }

    // Use the Memory
    printf("Enter Elements \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Diffrence(ptr,iSize);
    printf("Diffrence is : %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}
