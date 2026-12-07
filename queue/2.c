#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

void push() {
    int value;
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    printf("Enter the value:");
    scanf("%d", &value);

    newNode->data = value;
    newNode->next = NULL;

    if(front == NULL && rear == NULL)
    {
        rear = front = newNode;
        return;
    }
    rear->next = newNode;
    rear = newNode;
    printf("New element added in the queue");
}

void pop() {
    struct node *temp;
    
    if(front == NULL && rear == NULL){
        printf("Queue is Empty!\n");
    }
    printf("The deleted element from the queue is: %d", front->data);
    temp = front;
    front = front->next;
    free(temp);
}

void peek() {
    if(front == NULL && rear == NULL){
        printf("Queue is Empty!\n");
    }
    printf("The topmost element of the queue is: %d", front->data);
}

void display() {
    struct node *temp = front;
    if(front == NULL && rear == NULL){
        printf("Queue is Empty!\n");
    }
    while(temp != NULL) {
        printf("%d", temp->data);
        temp = temp->next;
    }
    
}

int main() {
    int choice;

    while(1) {

        printf("----Stack---- \n");
        printf("1. Push \n");
        printf("2. Pop \n");
        printf("3. Peek \n");
        printf("4. Display \n");
        printf("5. Exit \n");

        printf("Enter your choice:");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: push();
                    break;
            case 2: pop();
                    break;
            case 3: peek();
                    break;
            case 4: display();
                    break;
            case 5: printf("Exiting program...");
                    break;
            default: printf("Invalid choice!");
        }
    }
    return 0;
}