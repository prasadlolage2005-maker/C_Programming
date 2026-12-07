#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[],int iLength)
{
    int iCnt = 0, iMax = 0;

    iMax =Arr[0];   // Industrial Change

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }
    return iMax;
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

   iRet=Maximum(ptr,iSize);
   printf("Maximum Element is : %d\n",iRet);

    free(ptr);

    return EXIT_SUCCESS;
}