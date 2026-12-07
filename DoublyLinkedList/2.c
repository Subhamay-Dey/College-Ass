#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev;
};

struct node *head = NULL;

void insertionBegin() {
    int value;
    printf("Enter the value:");
    scanf("%d", &value);

    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;
    newnode->prev= NULL;

    if(head == NULL){
        head = newnode;
        return;
    }
    else {
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }

    printf("Element %d added to the doubly linked list:", head->data);
    
}

