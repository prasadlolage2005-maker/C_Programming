#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Integer
// Output        : Integer
// Descryption   : A B C D E F
// Date          : 9/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 65;

    if(iCnt <= 70)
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