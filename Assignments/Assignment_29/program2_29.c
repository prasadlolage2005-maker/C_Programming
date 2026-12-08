#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Diffrence
// Input         : Integer
// Output        : Integer
// Descryption   : Diffrence even - Odd
// Date          : 5/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int Diffrence(int Arr[],int iLength)
{
    int iCnt = 0;
    int iEvenCount = 0;
    int iOddCount = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenCount = iEvenCount + Arr[iCnt];
        }
        if(Arr[iCnt] % 2 != 0)
        {
            iOddCount = iOddCount + Arr[iCnt];
        }
    }
    return iEvenCount - iOddCount;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int *ptr  = NULL;
    int iSize  = 0;
    int iCnt  = 0;
    int iRet = 0;

    printf("Enter NUmber of Elmenets You Want:");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof(int) *iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate the memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter Elments : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

   iRet = Diffrence(ptr,iSize);
   printf("Frequency of Even - Odd number is  :%d",iRet);

    return EXIT_SUCCESS;
}