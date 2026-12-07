
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *start = NULL;
struct node *ptr, *temp;

int item, n, i;

void insert()
{
    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        ptr = (struct node*)malloc(sizeof(struct node));

        printf("Enter element: ");
        scanf("%d", &item);

        ptr->data = item;
        ptr->next = NULL;

        if (start == NULL)
        {
            start = ptr;
        }
        else
        {
            temp = start;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = ptr;
        }
    }
}

void beg()
{
    ptr = (struct node*)malloc(sizeof(struct node));

    printf("Enter element: ");
    scanf("%d", &item);

    ptr->data = item;
    ptr->next = start;

    start = ptr;
}

void end()
{
    ptr = (struct node*)malloc(sizeof(struct node));

    printf("Enter element: ");
    scanf("%d", &item);

    ptr->data = item;
    ptr->next = NULL;

    if (start == NULL)
    {
        start = ptr;
    }
    else
    {
        temp = start;

        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = ptr;
    }
}

void display()
{
    temp = start;

    if (start == NULL)
    {
        printf("List is Empty\n");
    }
    else
    {
        while (temp != NULL)
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }

        printf("NULL\n");
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n1. INSERT");
        printf("\n2. DISPLAY");
        printf("\n3. INSERT AT BEGINNING");
        printf("\n4. INSERT AT END");
        printf("\n5. EXIT");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                display();
                break;

            case 3:
                beg();
                break;

            case 4:
                end();
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while (choice != 5);

    return 0;
}
