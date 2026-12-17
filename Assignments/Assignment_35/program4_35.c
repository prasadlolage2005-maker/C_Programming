#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Min
// Input         : Integer
// Output        : Integer
// Descryption   : Small Number from Digit
// Date          : 11/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int Min(int iNo)
{
    static int iDigit = 0;
    static  int iSmall = 9;

    if(iNo != 0)
    {
        iDigit = iNo % 10;

        if(iDigit < iSmall)
        {
            iSmall = iDigit;
        }
        iNo = iNo / 10;

        Min(iNo);
    }
    return iSmall;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter Digit :\n");
    scanf("%d",&iValue);


    iRet = Min(iValue);
    printf("Smallest Digit is : %d",iRet);

    return EXIT_SUCCESS;
}