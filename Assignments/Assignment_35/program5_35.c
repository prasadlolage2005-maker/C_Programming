#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Reverse
// Input         : Integer
// Output        : Integer
// Descryption   :  Reverse digit
// Date          : 11/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int Reverse(int iNo)
{
    static int iDigit = 0;
    static int iRev = 0;

    if (iNo !=  0)
    {
        iDigit = iNo % 10;

        iRev = (iRev *10) + iDigit;

        iNo = iNo / 10;

        Reverse(iNo);
    }
    return iRev;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0 ,iRet = 0;

    printf("Enter Number :\n");
    scanf("%d",&iValue);

    iRet = Reverse(iValue);
    printf("reverse Number is  : %d",iRet);
    return EXIT_SUCCESS;
}