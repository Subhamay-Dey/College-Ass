#include<stdio.h>
#define MAX 100

int stack[MAX];
int top = -1;

void push() {
    int input;
    if (top == MAX-1)
    {
        printf("Stack Overflow\n");
    } else {
        printf("Enter the element to add:");
        scanf("%d", &input);

        top++;
        stack[top] = input;
        printf("Element %d added to the stack:", input);
    }
    
}

void pop() {
    if(top == -1) {
        printf("Stack underflow!");
    }
    else {
        printf("Element %d deleted from stack", stack[top]);
        top--;
    }
}

void peek() {
    if(top == -1) {
        printf("Stack underflow!");
    }
    else {
        printf("Element %d deleted from stack", stack[top]);
    }
}

void display() {
    int i = top;
    if(top == -1) {
        printf("Stack Underflow!");
    }
    else {
        while(i != 0) {
            printf("the stack elements are:");
            printf("%d", stack[i]);
            i--;
        }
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