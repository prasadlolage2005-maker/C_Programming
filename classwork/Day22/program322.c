#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr = NULL;
    int iSize  = 0;

    printf("ENTER NUMBER OF ELEMENTS YOU WANT : \n");
    scanf("%d",&iSize);


    ptr =(int *)malloc(sizeof(int) * iSize);
    
    return EXIT_SUCCESS;
}