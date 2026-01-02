#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int arr[MAX];
int top = -1;

int isFull(){
    if (top == MAX - 1)
        return 1;
    else
        return 0;
}

int isEmpty(){
    if (top == -1)
        return 1;
    else
        return 0;
}

void push(int value){
    if (isFull()){
        printf("Stack Overflow!\n");
        return;
    }
    top++;
    arr[top] = value;
    printf("Pushed: %d\n", value);
}

int pop(){
    int value;

    if (isEmpty()){
        printf("Stack Underflow!\n");
        exit(1);
    }

    value = arr[top];
    top--;
    return value;
}

int peek(){
    if (isEmpty()){
        printf("Stack is empty\n");
        exit(1);
    }
    return arr[top];
}

void display(){
    if (isEmpty()){
        printf("Stack is empty\n");
        return;
    }

    for (int i = top; i >= 0; i--){
        printf("%d\n", arr[i]);
    }
}

int main(){
    int choice, value;

    while (1){
        printf("\n--- STACK MENU ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice){
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                push(value);
                break;

            case 2:
                if (!isEmpty())
                    printf("Popped element: %d\n", pop());
                else
                    printf("Stack Underflow!\n");
                break;

            case 3:
                if (!isEmpty())
                    printf("Top element: %d\n", peek());
                else
                    printf("Stack is empty\n");
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }
}