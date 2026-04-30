#include <stdio.h>
int graph[4][4] = {0};

void setValue(int i, int j)
{
    graph[i][j] = 1;
    graph[j][i] = 1;
}

int main()
{
    setValue(0, 1);
    setValue(0, 2);
    setValue(1, 3);
    setValue(2, 3);

    char str[] = "ABCD";
    printf("  ");
    for (int i = 0; i < 4; i++)
    {
        printf("%c ", str[i]);
    }
    printf("\n");

    for (int i = 0; i < 4; i++)
    {
        printf("%c ", str[i]);
        for (int j = 0; j < 4; j++)
        {
            printf("%d ", graph[i][j]);
        }
        printf("\n");
    }
    return 0;
}