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

void display() {
    struct node *temp = head;
    
    if(head == NULL){
        printf("Doubly Linked list is empty");
        return;
    }
    else{
        while(temp != NULL) {
            printf("%d<->",temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

void insertEnd() {
    struct node *temp = head;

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
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newnode;
        newnode->prev = temp;
        printf("Element %d added to the doubly linked list:", newnode->data);
    }
}

