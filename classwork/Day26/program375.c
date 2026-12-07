#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

// Bidirectional Search  
bool SearchElement(int Arr[],int iLength,int iNo)
{
    int iStart = 0;
    int iEnd  = 0;
    bool bFlag = false;

    iStart = 0;
    iEnd = iLength-1; 
    while(iStart <= iEnd)
    {
        if((Arr[iStart] == iNo) || (Arr[iEnd] == iNo))
        {
            bFlag = true;
            break;    // Early Exit
        }
        iStart++;
        iEnd--;
    }   
    return bFlag;
}  // time Complexity : O(N/2) -> Worst

int main()
{
    int *ptr=NULL;
    int iSize = 0,iCnt = 0;
    bool bRet = 0;
    int iValue = 0;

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

    printf("Enter the number that you want to search  :");
    scanf("%d",&iValue);

   bRet=SearchElement(ptr,iSize,iValue);
   printf("Frequency  is : %d",bRet);

   if(bRet== true)
   {
    printf("Element is there\n");
   }
   else
   {
    printf("Element is not there\n");
   }
   
    free(ptr);

    return EXIT_SUCCESS;
}