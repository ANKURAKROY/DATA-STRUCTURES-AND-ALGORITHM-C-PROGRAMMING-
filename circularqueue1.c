
#include <stdio.h>

#define MAX 10

// Function declarations
void addq(int arr[], int item, int *front, int *rear);
void delq(int arr[], int *front, int *rear);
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
                delq(arr, &front, &rear);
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

// Function to delete a selected element
void delq(int arr[], int *front, int *rear)
{
    int item, i, j, pos;
    int count = 0;

    if (*front == -1)
    {
        printf("Queue is empty.\n");
        return;
    }

    // Display current queue
    printf("\nElements in circular queue:\n");

    i = *front;

    while (1)
    {
        printf("%d\t", arr[i]);
        count++;

        if (i == *rear)
        {
            break;
        }

        i = (i + 1) % MAX;
    }

    // Ask user which element to delete
    printf("\nEnter the element you want to delete: ");
    scanf("%d", &item);

    // Search for the selected element
    i = *front;
    pos = -1;

    for (j = 0; j < count; j++)
    {
        if (arr[i] == item)
        {
            pos = i;
            break;
        }

        i = (i + 1) % MAX;
    }

    if (pos == -1)
    {
        printf("Element not found in the queue.\n");
        return;
    }

    // Shift elements to remove selected element
    i = pos;

    while (i != *rear)
    {
        int next = (i + 1) % MAX;
        arr[i] = arr[next];
        i = next;
    }

    // Clear last position
    arr[*rear] = 0;

    // Update rear
    if (*front == *rear)
    {
        *front = -1;
        *rear = -1;
    }
    else if (*rear == 0)
    {
        *rear = MAX - 1;
    }
    else
    {
        (*rear)--;
    }

    printf("Element %d deleted successfully.\n", item);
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

