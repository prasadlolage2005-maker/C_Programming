#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Check
// Input         : Integer
// Output        : boolean
// Descryption   : Check Number prsent or not
// Date          : 7/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

bool Check(int Arr[],int iLength,int iNo)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            return true;
        }
    }
    return false;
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
    int iCnt  = 0;
    int iValue = 0;
    bool bRet = false;


    printf("Enter Number of Elements you Want : \n");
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

    printf("Enter Number that You Want to check Prsent or not :\n");
    scanf("%d",&iValue);

    bRet = Check(ptr,iSize,iValue);
    if(bRet == true)
    {
        printf("Present\n");
    }
    else
    {
        printf("Not Present\n");
    }

    return EXIT_SUCCESS;
}
