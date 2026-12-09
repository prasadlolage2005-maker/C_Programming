#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Summation
// Input         : Integer
// Output        : Integer
// Descryption   : Summation
// Date          : 8/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

void Summatiom(int Arr[],int iLength)
{
    int iCnt = 0;
    int iDigit = 0;
    int iCount = 0;
    int iSum = 0;

    for(iCnt  = 0; iCnt < iLength; iCnt++)
    {
        iSum  = 0;
        while(Arr[iCnt] != 0)
        {
            iDigit = Arr[iCnt] % 10;
            iSum = iSum + iDigit;
            Arr[iCnt] = Arr[iCnt] / 10;
        }
           printf("%d\t",iSum);
    }
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;

    printf("Enter Number of Elments You Want :\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof(int) *iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate the Memory");
        return EXIT_FAILURE;
    }

    printf("Enter Elements : \n");
    for(iCnt  = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Summatiom(ptr,iSize);
    return EXIT_SUCCESS;
}