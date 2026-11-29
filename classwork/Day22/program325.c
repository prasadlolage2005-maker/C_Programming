#include<stdio.h>
#include<stdlib.h>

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

    printf(" Elemets of the Array : \n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }

    // Step 3 : free the Memory
    free(ptr);
    
    return EXIT_SUCCESS;
}