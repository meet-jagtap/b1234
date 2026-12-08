
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;
struct node *ptr, *temp;

void insert()
{
    ptr = (struct node*)malloc(sizeof(struct node));

    if (ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &ptr->data);

    ptr->next = NULL;

    if (front == NULL)
    {
        front = ptr;
        rear = ptr;
    }
    else
    {
        rear->next = ptr;
        rear = ptr;
    }

    printf("Element inserted\n");
}

void delete()
{
    if (front == NULL)
    {
        printf("Queue Underflow\n");
    }
    else
    {
        ptr = front;

        printf("Deleted element: %d\n", front->data);

        front = front->next;

        free(ptr);

        if (front == NULL)
        {
            rear = NULL;
        }
    }
}

void display()
{
    temp = front;

    if (front == NULL)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        printf("Queue elements: ");

        while (temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }

        printf("\n");
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n1. INSERT");
        printf("\n2. DELETE");
        printf("\n3. DISPLAY");
        printf("\n4. EXIT");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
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
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 4);

    return 0;
}
