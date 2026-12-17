#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : WhiteSpace
// Input         : Integer
// Output        : Integer
// Descryption   : Count WhiteSpaces
// Date          : 11/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int WhiteSpace(char *str)
{
    static int iCount = 0;

    if(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
        WhiteSpace(str);
    }
    return iCount;
}

///////////////////////////////////////////////////////////////////
//
// Entry Point Function
//
///////////////////////////////////////////////////////////////////

int main()
{
    char Arr[255];
    int iRet = 0;

    printf("Enter String :");
    scanf("%[^'\n']s",Arr);

    iRet = WhiteSpace(Arr);
    printf("Number of White Spaces is : %d",iRet);

    return EXIT_SUCCESS;
}
