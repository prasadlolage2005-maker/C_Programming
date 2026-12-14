#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Product
// Input         : Integer
// Output        : Integer
// Descryption   : Product
// Date          : 10/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int Product(int iNo)
{
    static int iDigit = 0;
    static int iMul = 1; 

    if(iNo != 0)
    {
        iDigit = iNo % 10;
        iMul = iMul * iDigit;

        iNo = iNo / 10;

        Product(iNo);
    }
    return iMul;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    int iValue  = 0 , iRet = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    iRet = Product(iValue);
    printf("Product is : %d",iRet);

    return EXIT_SUCCESS;
}