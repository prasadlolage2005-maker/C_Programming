#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : Display
// Input         : Integer
// Output        : Print 
// Descryption   : print 5 time * Recursive program
// Date          : 9/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 1;

    /*iCnt = 1;
    while(iCnt <= 5)
    {
        printf("*\t");
        iCnt++;
    }*/

    if(iCnt <= 5)
    {
        printf("*\t");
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
