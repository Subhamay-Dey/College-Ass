#include<stdio.h>
#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

void push() {
    int value;
    printf("Enter the value:");
    scanf("%d", &value);
    if ((rear + 1)%MAX == front)
    {
        printf("Queue is full");
        return;
    }
    else if(front == -1 && rear == -1) {
        front = rear = 0;
        queue[rear] = value;
    }
    else {
        rear = (rear + 1)%MAX;
        queue[rear] = value;
    }
}
void pop() {
    if(front == -1 && rear == -1) {
        printf("Queue is empty");
        return;
    }
    else if(front == rear) {
        printf("Element %d deleted from the circular queue:", queue[front]);
        front = rear = -1;
    }
    else {
        printf("Element %d deleted from the circular queue:", queue[front]);
        front = (front + 1)%MAX;
    }
}
void peek() {
    if(front == -1 && rear == -1) {
        printf("Queue is empty");
        return;
    }
    printf("Top Element %d from the circular queue:", queue[front]);
}
void display() {
    int i = front;
    if(front == -1 && rear == -1) {
        printf("Queue is empty");
        return;
    }
    while(i != rear){
        printf("%d:", queue[i]);
        i = (i + 1)%MAX;
    }
    printf("%d", queue[rear]);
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