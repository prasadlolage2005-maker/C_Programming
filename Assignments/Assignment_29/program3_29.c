#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Check
// Input         : Integer
// Output        : Boolean
// Descryption   : Chehck 11 Present or not
// Date          : 5/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

bool Check(int Arr[],int iLength)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == 11)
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
    int iSize  = 0;
    int iCnt = 0;
    bool bRet = false;

    printf("Enter Number of Elemnets You Want : \n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof(int) *iSize);

    if(ptr == NULL)
    {
        printf("Unable to Allocate the Memory:");
        return EXIT_FAILURE;
    }

    printf("Enter Elements :");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    bRet = Check(ptr,iSize);
    if(bRet == true)
    {
        printf("Present");
    }
    else
    {
        printf("Not Present");
    }

    return EXIT_SUCCESS;
}