#include <stdio.h>

int main()
{
    int arr[10] = {12, 15, 26, 34, 45, 67, 69, 95, 100, 188};
    int n = 10;
    int trg =67;
    int l = 0, r = n - 1, flag = 0;

    while (l <= r)
    {
        int mid = (l + r) / 2;

        if (arr[mid] > trg)
        {
            r = mid - 1;
        }
        else if (arr[mid] < trg)
        {
            l = mid + 1;
        }
        else if (arr[mid] == trg)
        {
            flag = 1;
            break;
        }
    }

    if (flag == 1)
    {
        printf("The target value %d is found", trg);
    }
    else
    {
        printf("The target value %d is not found", trg);
    }

    return 0;
}