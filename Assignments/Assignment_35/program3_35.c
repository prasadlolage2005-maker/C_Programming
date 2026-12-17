#include<stdio.h>
#include<stdlib.h>

///////////////////////////////////////////////////////////////////
//
// Function Name : SmallChar
// Input         : Integer
// Output        : Integer
// Descryption   : Count Small Charcter
// Date          : 11/12/2026
// Author        : Prasad Nitin Lolage
//
///////////////////////////////////////////////////////////////////

int SmallChar(char *str)
{
   static int iCount = 0;

    if(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
           iCount++;
        }
        str++;

        SmallChar(str);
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

    printf("Enter String :\n");
    scanf("%[^'\n']s",Arr);

    iRet = SmallChar(Arr);
    printf("count of small Charcter in String %d",iRet);
    return EXIT_SUCCESS;
}