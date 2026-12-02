
#include <stdio.h>

#define MAX 10

// Function declarations
void addq(int arr[], int item, int *front, int *rear);
int delq(int arr[], int *front, int *rear);
void display(int arr[], int front, int rear);

int main()
{
    int arr[MAX];
    int front = -1, rear = -1;
    int choice, item, i;

    // Initialize queue
    for (i = 0; i < MAX; i++)
    {
        arr[i] = 0;
    }

    do
    {
        printf("\n----- CIRCULAR QUEUE -----\n");
        printf("1. Insert (Enqueue)\n");
        printf("2. Delete (Dequeue)\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter element to insert: ");
                scanf("%d", &item);

                addq(arr, item, &front, &rear);
                break;

            case 2:
                item = delq(arr, &front, &rear);

                if (item != -999)
                {
                    printf("Deleted item: %d\n", item);
                }
                break;

            case 3:
                printf("Elements in circular queue:\n");
                display(arr, front, rear);
                break;

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 4);

    return 0;
}

// Function to insert an element
void addq(int arr[], int item, int *front, int *rear)
{
    if ((*rear == MAX - 1 && *front == 0) ||
        (*rear + 1 == *front))
    {
        printf("Queue is full.\n");
        return;
    }

    if (*rear == MAX - 1)
    {
        *rear = 0;
    }
    else
    {
        (*rear)++;
    }

    arr[*rear] = item;

    if (*front == -1)
    {
        *front = 0;
    }

    printf("Element inserted successfully.\n");
}

// Function to delete an element
int delq(int arr[], int *front, int *rear)
{
    int data;

    if (*front == -1)
    {
        printf("Queue is empty.\n");
        return -999;
    }

    data = arr[*front];
    arr[*front] = 0;

    if (*front == *rear)
    {
        *front = -1;
        *rear = -1;
    }
    else
    {
        if (*front == MAX - 1)
        {
            *front = 0;
        }
        else
        {
            (*front)++;
        }
    }

    return data;
}

// Function to display queue elements
void display(int arr[], int front, int rear)
{
    int i;

    if (front == -1)
    {
        printf("Queue is empty.\n");
        return;
    }

    i = front;

    while (1)
    {
        printf("%d\t", arr[i]);

        if (i == rear)
        {
            break;
        }

        i = (i + 1) % MAX;
    }

    printf("\n");
}

