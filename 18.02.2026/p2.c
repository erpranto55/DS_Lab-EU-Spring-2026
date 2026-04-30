#include <stdio.h>
int main()
{
    int a[10] = {100, 200, 300, 400, 500, 600, 700, 800, 900, 0};
    int x = 3, ele = 60, shift = 0;
    for (int i = 10; i > x; i--)
    {
        a[i] = a[i-1];
        shift++;
    }

    a[x - 1] = ele;
    printf("Total Shift=%d\n", shift);
    for (int i = 0; i <10; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}