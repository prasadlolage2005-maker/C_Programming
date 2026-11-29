#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[],int iLength)
{ 
    int iCnt = 0;

    printf("Elements of the array are : \n");
    for(iCnt = 0;  iCnt < iLength; iCnt++)
    {
        printf("%d\n",(Arr[iCnt]));
    }
}

int main()
{
    int *ptr = NULL;
    int iSize  = 0;
    int iCnt = 0;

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

    Display(ptr,iSize);

    // Step 3 : free the Memory
    free(ptr);
    
    return EXIT_SUCCESS;
}