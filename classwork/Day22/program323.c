#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize  = 0;

    printf("ENTER NUMBER OF ELEMENTS YOU WANT : \n");
    scanf("%d",&iSize);

    // Step 1 : Allocate The Memory
    ptr =(int *)malloc(sizeof(int) * iSize);
    
    //Step 2 : Use the Memory

    // Step 3 : free the Memory
    free(ptr);
    
    return EXIT_SUCCESS;
}