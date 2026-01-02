#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int queue[MAX];
int front = -1;
int rear = -1;

int isFull(){
    if (rear == MAX - 1)
        return 1;
    else
        return 0;
}

int isEmpty(){
    if (front == -1 || front > rear)
        return 1;
    else
        return 0;
}

void enqueue(int value){
    if (isFull()){
        printf("Queue Overflow!\n");
        return;
    }

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = value;
    printf("Enqueued: %d\n", value);
}

int dequeue(){
    int value;

    if (isEmpty()){
        printf("Queue Underflow!\n");
        exit(1);
    }

    value = queue[front];
    front++;

    return value;
}

void display(){
    if (isEmpty()){
        printf("Queue is empty\n");
        return;
    }

    for (int i = front; i <= rear; i++){
        printf("%d\n", queue[i]);
    }
}

int main(){
    int choice, value;

    while (1){
        printf("\n--- QUEUE MENU ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice){
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                enqueue(value);
                break;

            case 2:
                if (!isEmpty())
                    printf("Dequeued element: %d\n", dequeue());
                else
                    printf("Queue Underflow!\n");
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }
}
