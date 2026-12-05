#include<stdio.h>
#include<stdlib.h>

int CountFrequency(int Arr[],int iLength,int iNo)
{
    int iCount = 0;
    int iCnt  = 0;

    for(iCnt = 0; iCnt<iLength; iCnt++)
    {

        if(Arr[iCnt] == iNo)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int *ptr=NULL;
    int iSize = 0,iCnt = 0;
    int iRet = 0;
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

   iRet=CountFrequency(ptr,iSize,iValue);
   printf("Frequency  is : %d",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}