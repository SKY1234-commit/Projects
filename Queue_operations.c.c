#include <stdio.h>

#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;


void add()
{
    int parcel;

    if (rear == SIZE - 1)
    {
        printf("\nQueue Overflow!");
    }
    else
    {
        printf("\nEnter parcel number: ");
        scanf("%d", &parcel);

        if (front == -1)
        {
            front = 0;
        }

        rear++;
        queue[rear] = parcel;

        printf("Parcel %d added successfully.", parcel);
    }
}


void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("\nQueue Underflow!");
    }
    else
    {
        printf("\nDeleted parcel: %d", queue[front]);

        front++;

        if (front > rear)
        {
            front = -1;
            rear = -1;
        }
    }
}


void display()
{
    int i;

    if (front == -1)
    {
        printf("\nQueue is Empty!");
    }
    else
    {
        printf("\nQueue elements are: ");

        for (i = front; i <= rear; i++)
        {
            printf("%d ", queue[i]);
        }
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n\n----- QUEUE MENU -----");
        printf("\n1. Add");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                add();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\nProgram Ended.");
                break;

            default:
                printf("\nInvalid choice! Please enter again.");
        }

    } while (choice != 4);

    return 0;
}
