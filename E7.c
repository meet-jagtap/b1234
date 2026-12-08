
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *start = NULL;
struct node *ptr, *temp;

void insert_beg()
{
    ptr = (struct node*)malloc(sizeof(struct node));

    printf("Enter element: ");
    scanf("%d", &ptr->data);

    if (start == NULL)
    {
        start = ptr;
        ptr->next = start;
    }
    else
    {
        temp = start;

        while (temp->next != start)
        {
            temp = temp->next;
        }

        ptr->next = start;
        temp->next = ptr;
        start = ptr;
    }

    printf("Node inserted\n");
}

void insert_end()
{
    ptr = (struct node*)malloc(sizeof(struct node));

    printf("Enter element: ");
    scanf("%d", &ptr->data);

    if (start == NULL)
    {
        start = ptr;
        ptr->next = start;
    }
    else
    {
        temp = start;

        while (temp->next != start)
        {
            temp = temp->next;
        }

        temp->next = ptr;
        ptr->next = start;
    }

    printf("Node inserted\n");
}

void delete_beg()
{
    if (start == NULL)
    {
        printf("List is Empty\n");
    }
    else if (start->next == start)
    {
        free(start);
        start = NULL;
    }
    else
    {
        temp = start;

        while (temp->next != start)
        {
            temp = temp->next;
        }

        ptr = start;
        start = start->next;
        temp->next = start;

        free(ptr);
    }

    printf("Node deleted\n");
}

void delete_end()
{
    if (start == NULL)
    {
        printf("List is Empty\n");
    }
    else if (start->next == start)
    {
        free(start);
        start = NULL;
    }
    else
    {
        temp = start;

        while (temp->next->next != start)
        {
            temp = temp->next;
        }

        ptr = temp->next;
        temp->next = start;

        free(ptr);
    }

    printf("Node deleted\n");
}

void display()
{
    if (start == NULL)
    {
        printf("List is Empty\n");
    }
    else
    {
        temp = start;

        do
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        while (temp != start);

        printf("(START)\n");
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n1. INSERT AT BEGINNING");
        printf("\n2. INSERT AT END");
        printf("\n3. DELETE FROM BEGINNING");
        printf("\n4. DELETE FROM END");
        printf("\n5. DISPLAY");
        printf("\n6. EXIT");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert_beg();
                break;

            case 2:
                insert_end();
                break;

            case 3:
                delete_beg();
                break;

            case 4:
                delete_end();
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 6);

    return 0;
}