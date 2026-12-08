#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Frequency
// Input         : Integer
// Output        : Integer
// Descryption   : Frequecy of Number
// Date          : 5/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int Frequency(int Arr[],int iLength,int iNo)
{
    int iCnt  = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int *ptr  = NULL;
    int iSize = 0;
    int iCnt  = 0;
    int iRet = 0;
    int ivalue = 0;

    printf("Enter Number of Elments you want :\n");
    scanf("%d",&iSize);

    printf("Enter the Number:");
    scanf("%d",&ivalue);

    ptr = (int*)malloc(sizeof(int) *iSize);

    if(ptr  == NULL)
    {
        printf("unable to Allocate the memory :");
        return EXIT_FAILURE;
    }

    printf("Enter Elments \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = Frequency(ptr,iSize,ivalue);
    printf("Frequency of Number is : %d",iRet);

    free(ptr);
    return EXIT_SUCCESS;
}