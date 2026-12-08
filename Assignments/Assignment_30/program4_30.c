#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Range
// Input         : Integer
// Output        : Integer
// Descryption   : Range
// Date          : 7/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

void Range(int Arr[],int iLength,int iStart,int iEnd)
{
    int iCnt = 0; 

    printf("Elments in Range :\n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        
        if(Arr[iCnt] > iStart && Arr[iCnt] < iEnd)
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
    int iSize = 0;
    int iValue1 = 0;
    int iValue2 = 0;
    int iCnt = 0;

    printf("Enter number of elements you want:\n");
    scanf("%d",&iSize);

    printf("Enter Startint Point :\n");
    scanf("%d",&iValue1);
    
    printf("Enter Ending Point\n");
    scanf("%d",&iValue2);

    ptr = (int*)malloc(sizeof(int) *iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate the memory");
        return EXIT_FAILURE;
    }

    printf("Enter Elments :\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Range(ptr,iSize,iValue1,iValue2);

    free(ptr);

    return EXIT_SUCCESS;
}