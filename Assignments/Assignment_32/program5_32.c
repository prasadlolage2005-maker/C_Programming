#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Integer
// Output        : Integer
// Descryption   : a b c d e f
// Date          : 9/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 97;

    if(iCnt <= 102)
    {
        printf("%c\t",iCnt);
        iCnt++;
        Display();
    }
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    Display();
    return EXIT_SUCCESS;
}