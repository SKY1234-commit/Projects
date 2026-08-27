#include <stdio.h>

#define SIZE 5

int stack[SIZE];
int top = -1;

// Push Operation
void push(int parcel)
{
    if (top == SIZE - 1)
    {
        printf("Overflow! Stack is full.\n");
    }
    else
    {
        top++;
        stack[top] = parcel;
        printf("Parcel %d inserted successfully.\n", parcel);
    }
}

// Pop Operation
int pop()
{
    int parcel;

    if (top == -1)
    {
        return -1;
    }
    else
    {
        parcel = stack[top];
        top--;
        return parcel;
    }
}

// Peek Operation
int peek()
{
    if (top == -1)
    {
        return -1;
    }
    else
    {
        return stack[top];
    }
}

// Display Operation
void display()
{
    int i;

    if (top == -1)
    {
        printf("Stack is empty.\n");
    }
    else
    {
        printf("Current parcels in stack:\n");

        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

// Main Function
int main()
{
    int choice;
    int parcel;
    int receivedParcel;

    printf("===== PARCEL HANDLING STACK =====\n");

    while (1)
    {
        printf("\n----- MENU -----\n");
        printf("1. Push Parcel\n");
        printf("2. Pop Parcel\n");
        printf("3. Peek Parcel\n");
        printf("4. Display Stack\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter parcel number: ");
                scanf("%d", &parcel);

                push(parcel);
                break;

            case 2:
                receivedParcel = pop();

                if (receivedParcel == -1)
                {
                    printf("Underflow! Stack is empty.\n");
                }
                else
                {
                    printf("Parcel %d removed successfully.\n",
                           receivedParcel);
                }
                break;

            case 3:
                receivedParcel = peek();

                if (receivedParcel == -1)
                {
                    printf("Underflow! Stack is empty.\n");
                }
                else
                {
                    printf("Top parcel is: %d\n", receivedParcel);
                }
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Program exited successfully.\n");
                return 0;

            default:
                printf("Invalid choice! Please enter 1 to 5.\n");
        }
    }

    return 0;
}
