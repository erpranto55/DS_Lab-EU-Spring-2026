#include <stdio.h>
#include <stdlib.h>
int main()
{
    int arr[8] = {2, 8, 6, 1};
    int swp = 0, cmp = 0, n = 4, tmp = 0;
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            cmp++;
            if (arr[j] > arr[j + 1])
            {
                swp++;
                tmp = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = tmp;
            }
        }
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("Comparision: %d \nSwap: %d", cmp, swp);
    return 0;
}