#include <stdio.h>
int main()
{
    int a[15] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 110, 120, 130, 140, 150};
    int x = 7, shift = 0;
    for (int i = x; i < 15; i++)
    {
        shift++;
        a[i - 1] = a[i];
    }

    printf("Total Shift=%d\n", shift);
    for (int i = 0; i < 14; i++)
    {
        printf("%d ", a[i]);
    }
    return 0;
}