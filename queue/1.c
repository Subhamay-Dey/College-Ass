#include<stdio.h>
#define MAX 5

int queue[MAX];
int top = -1; 
int rear = -1;

void push() {
    int value;
    if(top == MAX - 1) {
        printf("Stack Overflow!\n");
        return;
    }

    printf("Enter the value:");
    scanf("%d", &value);

    top++;
    queue[rear] = value;
    printf("Element added to the queue\n:", value);
}

void pop() {
    if(top == -1) {
        printf("Stack Undeflow!\n");
        return;
    }
    printf("Element %d deleted from stack\n", queue[top]);
    top--;
}

void peek() {
    if(top == -1) {
        printf("Stack Undeflow!\n");
        return;
    }
    printf("Top element %d from the queue\n", queue[top]);
}

void display() {
    if(top == -1) {
        printf("Stack Undeflow!\n");
        return;
    }
    printf("The elements %d from the queue:\n");
    for(int i = top; i <= rear; i++) {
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