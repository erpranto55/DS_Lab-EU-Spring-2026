#include <stdio.h>

int main()
{
    int arr[10] = {15, 14, 19, 87, 85, 62, 13, 15, 64, 37};
    int n = 10, val = 88, flag = 0;
    for (int i = 0; i < n; i++)
    {
        if (arr[i] == val)
        {
            flag = 1;
        }
    }

    if (flag == 1)
    {
        printf("The Value %d is found.", val);
    }
    else
    {
        printf("The Value %d is not found.", val);
    }
    return 0;
}