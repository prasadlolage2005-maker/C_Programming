#include<stdio.h>
#include<stdlib.h>

void OddCount(int Arr[],int iLength)
{
    int iCountEven = 0;
    int iCountOdd = 0;
    int iCnt  = 0;

    for(iCnt = 0; iCnt<iLength; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iCountEven++;
        }
        else
        {
            iCountOdd++;
        }
    }

    printf("Number of Even Elemets : %d,Odd Elements : %d\n",iCountEven,iCountOdd);
}
int main()
{
    int *ptr=NULL;
    int iSize = 0,iCnt = 0;
    int iRet = 0;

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

   OddCount(ptr,iSize);

    free(ptr);

    return EXIT_SUCCESS;
}