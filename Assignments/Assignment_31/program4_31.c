#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Digit
// Input         : Integer
// Output        : Integer
// Descryption   :show only three Digits number 
// Date          : 8/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

void Digits(int Arr[],int iLength)
{
    int iCnt = 0;
    int iCount = 0;

    printf("Only three Digits Number\n");
    for(iCnt  = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > 100 && Arr[iCnt] < 999)
        {
            printf("%d\n",Arr[iCnt]);
        }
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

    Digits(ptr,iSize);
    return EXIT_SUCCESS;
}