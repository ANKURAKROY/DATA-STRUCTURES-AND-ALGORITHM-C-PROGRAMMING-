
#include <stdio.h>

#define MAX 10

void addq(int *, int, int *, int *);
int delq(int *, int *, int *);
void display(int *, int, int);

int main()
{
    int arr[MAX];
    int front = -1, rear = -1;
    int choice, item, i;

    for (i = 0; i < MAX; i++)
        arr[i] = 0;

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
                    printf("Deleted item: %d\n", item);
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

/* Adds an element to the queue */
void addq(int *arr, int item, int *pfront, int *prear)
{
    if ((*prear == MAX - 1 && *pfront == 0) ||
        (*prear + 1 == *pfront))
    {
        printf("Queue is full.\n");
        return;
    }

    if (*prear == MAX - 1)
        *prear = 0;
    else
        (*prear)++;

    arr[*prear] = item;

    if (*pfront == -1)
        *pfront = 0;

    printf("Element inserted successfully.\n");
}

/* Removes an element from the queue */
int delq(int *arr, int *pfront, int *prear)
{
    int data;

    if (*pfront == -1)
    {
        printf("Queue is empty.\n");
        return -999;
    }

    data = arr[*pfront];
    arr[*pfront] = 0;

    if (*pfront == *prear)
    {
        *pfront = -1;
        *prear = -1;
    }
    else
    {
        if (*pfront == MAX - 1)
            *pfront = 0;
        else
            (*pfront)++;
    }

    return data;
}

/* Displays elements in the queue */
void display(int *arr, int front, int rear)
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
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

