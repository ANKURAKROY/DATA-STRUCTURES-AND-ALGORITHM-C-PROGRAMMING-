
#include <stdio.h>
#include <stdlib.h>

#define MAX 5

void create();
void insert();
void delete();
void display();
void check(int);

int pri_que[MAX];
int front, rear;

void main()
{
    int ch;

    printf("\n1 - Insert an element into queue");
    printf("\n2 - Delete an element from queue");
    printf("\n3 - Display queue elements");
    printf("\n4 - Exit");

    create();

    while (1)
    {
        printf("\n\nEnter your choice : ");
        scanf("%d", &ch);

        switch (ch)
        {
            case 1:
                insert();
                break;

            case 2:
                delete();
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("\nInvalid choice");
        }
    }
}

void create()
{
    front = rear = -1;
}

void insert()
{
    int data;

    if (rear >= MAX - 1)
    {
        printf("\nQueue Overflow");
        return;
    }

    printf("\nEnter value to be inserted : ");
    scanf("%d", &data);

    if (front == -1 && rear == -1)
    {
        front = rear = 0;
        pri_que[rear] = data;
    }
    else
    {
        check(data);
        rear++;
    }

    printf("\nElement inserted successfully");
}

void check(int data)
{
    int i, j;

    for (i = 0; i <= rear; i++)
    {
        if (data >= pri_que[i])
        {
            for (j = rear + 1; j > i; j--)
            {
                pri_que[j] = pri_que[j - 1];
            }

            pri_que[i] = data;
            return;
        }
    }

    pri_que[i] = data;
}

void delete()
{
    int data, i;

    if (front == -1 && rear == -1)
    {
        printf("\nQueue is empty");
        return;
    }

    printf("\nEnter value to delete : ");
    scanf("%d", &data);

    for (i = 0; i <= rear; i++)
    {
        if (data == pri_que[i])
        {
            for (; i < rear; i++)
            {
                pri_que[i] = pri_que[i + 1];
            }

            rear--;

            if (rear == -1)
                front = -1;

            printf("\nElement deleted successfully");
            return;
        }
    }

    printf("\nElement not found in queue");
}

void display()
{
    int i, priority;

    if (front == -1 && rear == -1)
    {
        printf("\nQueue is empty");
        return;
    }

    printf("\n\n--------------------------------");
    printf("\n       PRIORITY QUEUE");
    printf("\n--------------------------------");
    printf("\n Element\t Priority");
    printf("\n--------------------------------");

    for (i = front; i <= rear; i++)
    {
        priority = rear - i + 1;

        printf("\n %-10d\t    %d",
               pri_que[i], priority);
    }

    printf("\n--------------------------------");
}

