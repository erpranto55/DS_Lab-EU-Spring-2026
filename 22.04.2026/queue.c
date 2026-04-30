#include <stdio.h>
#define sz 10
int queue[sz];
int front = -1, rare = -1;

void push(int val)
{
    if (rare == sz - 1)
    {
        printf("Overflow\n");
        return;
    }
    if (front == -1)
    {
        front = 0;
    }
    rare++;
    queue[rare] = val;
}

void pop()
{
    if (front == -1)
    {
        printf("Underflow\n");
        return;
    }
    printf("Popped Value: %d\n", queue[front]);
    front++;
}

void printQueue()
{
    for (int i = front; i <= rare; i++)
    {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main()
{
    push(10);
    push(20);
    push(30);
    push(40);
    printf("Queue Before pop: ");
    printQueue();
    pop();
    printf("Queue After pop: ");
    printQueue();
    return 0;
}