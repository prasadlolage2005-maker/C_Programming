#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : LastOcc
// Input         : Integer
// Output        : Integer
// Descryption   : Last Occurance
// Date          : 7/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int LastOcc(int Arr[],int iLength,int iNo)
{
    int iCnt  = 0;

    for(iCnt = iLength -1; iCnt >= 0; iCnt--)
    {
        if(Arr[iCnt] == iNo)
        {
            return iCnt;
        }
    }
    return -1;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int *ptr = NULL;
    int iSize = 0 ,iValue = 0,iRet = 0;
    int iCnt = 0;

    printf("Enter Number of Elemnts you want :\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof(int) *iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate the Memory\n");
        return EXIT_FAILURE;
    }

    printf("Enter Elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Enter Number for last occurance:\n");
    scanf("%d",&iValue);

    iRet = LastOcc(ptr,iSize,iValue);

    if(iRet == -1)
    {
        printf("There is No such Number :\n");
    }
    else
    {
        printf("Last Occurance %d",iRet);
    }

    return EXIT_SUCCESS;
}