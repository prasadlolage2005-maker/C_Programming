#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Integer
// Output        : Integer
// Descryption   : Even and Divisible by 5
// Date          : 4/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

void Display(int Arr[], int iLength)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0 && Arr[iCnt] % 5 == 0)
        {
            printf("Elments Which are Even and Divisible by 5 %d",Arr[iCnt]);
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
    int iCnt = 0;
    int iSize = 0;

    printf("Enter Number of Elments you Want :\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(sizeof(int) *iSize);

    if(ptr == NULL)
    {
        printf("Unable to allocate the memory \n");
        return EXIT_FAILURE;
    }

    printf("Enter Elements :\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    Display(ptr,iSize);

}