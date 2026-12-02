
#include <stdio.h>
#include <stdlib.h>

// Structure of a node
struct node
{
    int data;
    struct node *next;
};

// Function declarations
void addq(struct node **front, struct node **rear, int item);
int delq(struct node **front, struct node **rear);
void display(struct node *front);

int main()
{
    struct node *front = NULL;
    struct node *rear = NULL;

    int choice, item;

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

                addq(&front, &rear, item);
                break;

            case 2:
                item = delq(&front, &rear);

                if (item != -999)
                {
                    printf("Deleted item: %d\n", item);
                }
                break;

            case 3:
                printf("Elements in circular queue:\n");
                display(front);
                break;

            case 4:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice! Try again.\n");
        }

    } while (choice != 4);

    // Free remaining nodes
    while (front != NULL)
    {
        struct node *temp = front;

        if (front == rear)
        {
            front = NULL;
            rear = NULL;
        }
        else
        {
            front = front->next;
            rear->next = front;
        }

        free(temp);
    }

    return 0;
}

// Function to insert an element
void addq(struct node **front, struct node **rear, int item)
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    newnode->data = item;

    if (*front == NULL)
    {
        *front = newnode;
        *rear = newnode;
        newnode->next = newnode;
    }
    else
    {
        newnode->next = *front;
        (*rear)->next = newnode;
        *rear = newnode;
    }

    printf("Element inserted successfully.\n");
}

// Function to delete an element
int delq(struct node **front, struct node **rear)
{
    struct node *temp;
    int data;

    if (*front == NULL)
    {
        printf("Queue is empty.\n");
        return -999;
    }

    temp = *front;
    data = temp->data;

    if (*front == *rear)
    {
        *front = NULL;
        *rear = NULL;
    }
    else
    {
        *front = (*front)->next;
        (*rear)->next = *front;
    }

    free(temp);

    return data;
}

// Function to display queue elements
void display(struct node *front)
{
    struct node *temp;

    if (front == NULL)
    {
        printf("Queue is empty.\n");
        return;
    }

    temp = front;

    do
    {
        printf("%d\t", temp->data);
        temp = temp->next;

    } while (temp != front);

    printf("\n");
}

