
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *ptr, *temp;

void push()
{
    ptr = (struct node*)malloc(sizeof(struct node));

    if (ptr == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &ptr->data);

    ptr->next = top;
    top = ptr;

    printf("Element pushed\n");
}

void pop()
{
    if (top == NULL)
    {
        printf("Stack Underflow\n");
    }
    else
    {
        ptr = top;

        printf("Deleted element: %d\n", top->data);

        top = top->next;

        free(ptr);
    }
}

void peek()
{
    if (top == NULL)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        printf("Top element: %d\n", top->data);
    }
}

void display()
{
    temp = top;

    if (top == NULL)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        printf("Stack elements: ");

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
        printf("\n1. PUSH");
        printf("\n2. POP");
        printf("\n3. PEEK");
        printf("\n4. DISPLAY");
        printf("\n5. EXIT");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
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