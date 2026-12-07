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

void insertBefore() {
    struct node *temp = head;
    
    int value;
    printf("Enter the value:");
    scanf("%d", &value);

    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;
    newnode->prev = NULL;

    int target;
    printf("Enter the node value before which new node will be inserted:");
    scanf("%d", &target);
    
    if(head == NULL){
        printf("Doubly Linked list is empty");
        return;
    }
    else if(temp->data == target) {
        newnode->next = temp;
        temp->prev = newnode;
        head = newnode;
    }
    else {
        while(temp != NULL && temp->data != target){
            temp = temp->next;
        }
        if(temp == NULL){
            printf("Node with value %d not found", target);
            free(newnode);
            return;
        }
        newnode->next = temp;
        newnode->prev = temp->prev;
        temp->prev->next = newnode;
        temp->prev = newnode;
    }
    printf("New node inserted before %d, which is %d:", target, newnode->data);

}

void insertAfter() {
    struct node *temp = head;
    
    int value;
    printf("Enter the value:");
    scanf("%d", &value);

    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;
    newnode->prev = NULL;

    int target;
    printf("Enter the node value after which new node will be inserted:");
    scanf("%d", &target);
    
    if(head == NULL){
        printf("Doubly Linked list is empty");
        return;
    }
    else {
        while(temp != NULL && temp->data != target) {
            temp = temp->next;
        }
        if(temp == NULL){
            printf("Node with value %d not found", target);
            free(newnode);
            return;
        }
        if(temp->next == NULL) {
            newnode->prev = temp;
            temp->next = newnode;
        }
        else {
            newnode->prev = temp;
            newnode->next = temp->next;
            temp->next->prev = newnode;
            temp->next = newnode;
        }
    }
    printf("New node inserted after %d, which is %d:", target, newnode->data);

}