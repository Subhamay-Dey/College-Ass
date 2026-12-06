#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;

void push() {
    int value;
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    
    if(newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }
    printf("Enter the value of the newnode:");
    scanf("%d", &value);

    newnode->data = value;
    newnode->next = head;
    head = newnode;

    printf("Element %d added to the stack using a Linked List! \n", value);

}

void pop() {
    struct node *temp;
    if(head == NULL) {
        printf("Stack Underflow!");
        return;
    }
        temp = head->next;
        printf("Element %d deleted from the stack:\n", head->data);
        free(head);
        head = temp;
}

void peek() {
    if(head == NULL) {
        printf("Stack Underflow! \n");
        return;
    }
    printf("Top Element %d from the stack:", head->data);

}

void display() {
    struct node *temp = head;
    
    if(head == NULL) {
        printf("Stack Underflow!\n");
    }
    printf("The stack elements are:\n");
    while(temp != NULL){
        printf("%d \n", temp->data);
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
            case 5: printf("Exiting program...\n");
                    break;
            default: printf("Invalid choice!\n");
        }
    }
    return 0;
}