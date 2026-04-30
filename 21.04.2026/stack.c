#include <stdio.h>

int stack[10];
int top = -1;

void push(int val)
{
    if (top < 9)
    {
        top++;
        stack[top] = val;
        printf("Pushed %d in Stack\n", val);
    }
    else
    {
        printf("Stack is full.\n");
    }
}

void pop()
{
    if (top >= 0)
    {
        int val = stack[top];
        top--;
        printf("Popped %d From Stack\n", val);
    }
    else
    {
        printf("Stack Is Empty\n");
    }
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    pop();

    printf("Final Stack\n");
    for (int i = 0; i <= top; i++)
    {
        printf("%d ", stack[i]);
    }

    return 0;
}