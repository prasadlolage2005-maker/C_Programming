#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr=NULL;
    int iSize = 0,iCnt = 0;

    printf("Enter number of Elements :\n");
    scanf("%d",&iSize);

    ptr = (int*)malloc(iSize * sizeof(int));
    if(NULL == ptr)        //issue Resolved
    {
        printf("Error : unble to allocated the memory \n");
        return EXIT_FAILURE;
    }

    printf("ENTER THE ELEMENTS : \n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    // Function Call

    free(ptr);

    return EXIT_SUCCESS;
}