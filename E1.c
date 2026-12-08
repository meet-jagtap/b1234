
#include <stdio.h>

#define MAX 100

int a[MAX], n;

void accept()
{
    int i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
}

void insert()
{
    int item, loc, i;

    printf("Enter element to insert: ");
    scanf("%d", &item);

    printf("Enter position: ");
    scanf("%d", &loc);

    if (loc < 1 || loc > n + 1 || n == MAX)
    {
        printf("Invalid position or array full\n");
        return;
    }

    for (i = n; i >= loc; i--)
    {
        a[i] = a[i - 1];
    }

    a[loc - 1] = item;
    n++;

    printf("Element inserted\n");
}

void deletion()
{
    int loc, i;

    printf("Enter position to delete: ");
    scanf("%d", &loc);

    if (loc < 1 || loc > n)
    {
        printf("Invalid position\n");
        return;
    }

    for (i = loc - 1; i < n - 1; i++)
    {
        a[i] = a[i + 1];
    }

    n--;

    printf("Element deleted\n");
}

void linear_search()
{
    int item, i, found = 0;

    printf("Enter element to search: ");
    scanf("%d", &item);

    for (i = 0; i < n; i++)
    {
        if (a[i] == item)
        {
            printf("Element found at position %d\n", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("Element not found\n");
    }
}

void display()
{
    int i;

    printf("Array elements: ");

    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\n");
}

int main()
{
    int choice;

    accept();

    do
    {
        printf("\n1. INSERT");
        printf("\n2. DELETE");
        printf("\n3. SEARCH");
        printf("\n4. DISPLAY");
        printf("\n5. EXIT");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                display();
                break;

            case 2:
                deletion();
                display();
                break;

            case 3:
                linear_search();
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
