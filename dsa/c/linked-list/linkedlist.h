#include <stdio.h>

typedef struct node
{
    int data;
    struct node *next;
} NODE;

// ------------------ misc.c --------------------------
void display(NODE *head);