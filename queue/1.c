#include<stdio.h>
#define MAX 5

int queue[MAX];
int front = -1; 
int rear = -1;

void push() {
    int value;
    printf("Enter the value:");
    scanf("%d", &value);

    if(rear == MAX - 1) {
        printf("Stack Overflow!\n");
        return;
    }
    else if(front == -1 && rear == -1) {
        front = rear = 0;
        queue[rear] = value;
    }
    else {
        rear++;
        queue[rear] = value;
    }

    printf("Element %d added to the queue\n:", queue[rear]);
}

void pop() {
    if(front == -1 && rear == -1) {
        printf("Queue Undeflow!\n");
        return;
    }
    else if(front == 0 && rear == 0)
    {
        printf("Element %d deleted from queue\n", queue[front]);
        front = rear = -1;
    }
    else {
        printf("Element %d deleted from queue\n", queue[front]);
        front++;
    }
}

void peek() {
    if(front == -1 && rear == -1) {
        printf("Queue Undeflow!\n");
        return;
    }
    printf("front element %d from the queue\n", queue[front]);
}

void display() {
    if(front == -1 && rear == -1) {
        printf("Queue Undeflow!\n");
        return;
    }
    printf("The elements %d from the queue:\n");
    for(int i = front; i <= rear; i++) {
        printf("%d\n", queue[i]);
    }
    printf("\n");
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