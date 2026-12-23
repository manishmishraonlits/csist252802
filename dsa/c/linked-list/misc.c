#include "linkedlist.h"

void display(NODE *head)
{
    printf("The list contains the following:\n");

    if(head == NULL) {
        printf("\nList Empty!\n");
        return;
    }

    NODE *ptr = head;

    while (ptr != NULL)
    {
        printf("%d\n", ptr->data);
        ptr = ptr->next;
    }
}