#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

// Linear Search   // Forward
bool SearchElement(int Arr[],int iLength,int iNo)
{
    int iCnt  = 0;
    bool bFlag = false;

    iCnt = 0;
    while( iCnt < iLength)
    {

        if(Arr[iCnt] == iNo)
        {
            bFlag = true;
            break;   // Early Exit
        }
        iCnt++;
    }
    return bFlag;
    
}  // time Complexity : O(N)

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