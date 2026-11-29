#include<stdio.h>
#include<stdlib.h>

float Average(int Arr[],int iLength)
{
    int iCnt = 0;
    int iSum  = 0;
    
    for(iCnt = 0;  iCnt < iLength; iCnt++)
    {
        iSum=iSum+Arr[iCnt];
    }
    return ((float)iSum / (float)iLength);
}

int Summation(int Arr[],int iLength)
{ 
    int iCnt = 0;
    int iSum  = 0;
    
    for(iCnt = 0;  iCnt < iLength; iCnt++)
    {
        iSum=iSum+Arr[iCnt];
    }
    return iSum;
}

int main()
{
    int *ptr = NULL;
    int iSize  = 0;
    int iCnt = 0;
    int iRet = 0;
    float fRet = 0.0f;

    printf("ENTER NUMBER OF ELEMENTS YOU WANT : \n");
    scanf("%d",&iSize);

    // Step 1 : Allocate The Memory
    ptr =(int *)malloc(sizeof(int) * iSize);
    
    //Step 2 : Use the Memory
    printf("Enter the Elemets : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    iRet=Summation(ptr,iSize);
    fRet=Average(ptr,iSize);

    printf("Summation is : %d\n",iRet);
    printf("Average is : %f",fRet);

    // Step 3 : free the Memory
    free(ptr);
    
    return EXIT_SUCCESS;
}