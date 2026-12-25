#include <stdio.h>
#include <stdlib.h>

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Function Name: Maximum
//  Description  : Return Maximum element of the Linked List
//  Input        : Integer
//  Output       : Integer
//  Date         : 22/12/2026
//  Author       : Neel Janardan Vidar
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void InsertFirst(PPNODE Head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->next = NULL;
    newn->data = no;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        newn->next = *Head;
        *Head = newn;
    }
}

int Maximum(PNODE head)
{
    if (head == NULL)
    {
        return 0;
    }

    int iMax = head->data;
    PNODE temp = head->next;

    while (temp != NULL)
    {
        if (temp->data > iMax)
        {
            iMax = temp->data;
        }
        temp = temp->next;
    }

    return iMax;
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

    iRet = Maximum(First);

    printf("Maximum is : %d\n", iRet);

    return 0;
}