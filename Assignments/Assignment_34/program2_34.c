#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Sum
// Input         : Integer
// Output        : summation
// Descryption   : Sum of Number from Digit
// Date          : 10/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int Sum(int iNo)
{
    static int iDigit = 0;
    static int iSum = 0;

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;

        iNo = iNo / 10;
        Sum(iNo);
    }
    return iSum;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int iValue = 0 ,iRet = 0;

    printf("Enter Number\n");
    scanf("%d",&iValue);

    iRet = Sum(iValue);
    printf("Sum is : %d",iRet);

    return EXIT_SUCCESS;
}