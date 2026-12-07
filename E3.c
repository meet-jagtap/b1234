
#include <stdio.h>
#include <string.h>

#define MAX 100

char stack[MAX];
int top = -1;

void push(char ch)
{
    top++;
    stack[top] = ch;
}

char pop()
{
    char ch = stack[top];
    top--;
    return ch;
}

int main()
{
    char exp[MAX];
    char ch, temp;
    int i, flag = 1;

    printf("Enter expression: ");
    fgets(exp, MAX, stdin);

    for (i = 0; exp[i] != '\0'; i++)
    {
        ch = exp[i];

        if (ch == '(' || ch == '{' || ch == '[')
        {
            push(ch);
        }
        else if (ch == ')' || ch == '}' || ch == ']')
        {
            if (top == -1)
            {
                flag = 0;
                break;
            }

            temp = pop();

            if ((ch == ')' && temp != '(') ||
                (ch == '}' && temp != '{') ||
                (ch == ']' && temp != '['))
            {
                flag = 0;
                break;
            }
        }
    }

    if (top != -1)
    {
        flag = 0;
    }

    if (flag == 1)
        printf("Expression is correct");
    else
        printf("Expression is incorrect");

    return 0;
}
