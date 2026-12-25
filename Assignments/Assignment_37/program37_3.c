#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: AdditionEven
//  Description  : Return Addition of all even numbers from Singly Linear Linked List
//  Input        : Integer
//  Output       : Integer
//  Date         : 23/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int Data;
    struct node *Next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->Next = NULL;
    newn->Data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->Next = *Head;
        *Head = newn;
    }
}

int AdditionEven(PNODE head)
{
    PNODE temp = head;
    int iSum = 0;

    while (temp != NULL)
    {
        if ((temp->Data % 2) == 0)
        {
            iSum = iSum + temp->Data;
        }
        temp = temp->Next;
    }

    return iSum;
}

int main()
{
    PNODE First = NULL;
    int iSize = 0, iCnt = 0, iNo = 0, iRet = 0;

    printf("Enter number of elements : ");
    scanf("%d", &iSize);

    for (iCnt = 1; iCnt <= iSize; iCnt++)
    {
        printf("Enter element %d : ", iCnt);
        scanf("%d", &iNo);
        InsertFirst(&First, iNo);
    }

    iRet = AdditionEven(First);
    printf("Addition of even numbers is : %d\n", iRet);

    return 0;
}