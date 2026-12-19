#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool CheckPalindrome(int Arr[],int iLength)
{
    int iStart = 0;
    int iEnd = 0;
    bool bFlag = false;
    
    iStart = 0;
    iEnd = iLength-1;
    bFlag = true;

    while(iStart < iEnd)
    {
        if(Arr[iStart] != Arr[iEnd])
        {
            bFlag = false;
            break;
        }
        iStart++;
        iEnd--;
    }
    return bFlag;
}

int main()
{ 
    int *ptr=NULL;
    int iSize = 0,iCnt = 0;
    bool bRet = false;

    printf("Enter number of Elements :\n");
    scanf("%d",&iSize);


    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)        
    {
        printf("Error : unble to allocated the memory \n");
        return EXIT_FAILURE;
    }

    printf("ENTER THE ELEMENTS : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    bRet=(CheckPalindrome(ptr,iSize));
    if(bRet == true)
    {
        printf("Array is Palindrome");
    }
    else
    {
        printf("Array is Not Paindrome");
    }
    free(ptr);

    return EXIT_SUCCESS;
}