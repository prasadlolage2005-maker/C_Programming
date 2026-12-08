#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : CountEven
// Input         : Integer
// Output        : Integer
// Descryption   : Frequency of EvenCount
// Date          : 5/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int CountEven(int Arr[],int iLength)
{
    int iCnt = 0;
    int iEvenCount = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenCount++;
        }
    }
    return iEvenCount;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int *ptr = NULL;
    int isize  = 0;
    int iCnt = 0;
    int iRet = 0;

    printf("Enter Number of Elemets you want : \n");
    scanf("%d",&isize);

    ptr = (int*)malloc(sizeof(int) *isize);

    printf("Enter Elements : \n");
    for(int iCnt = 0; iCnt < isize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet = CountEven(ptr,isize);
    printf("Frequency Of Even Numbers : %d",iRet);

    return EXIT_SUCCESS;
}
