#include <stdio.h>
int main()
{
    int a[20] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100, 110, 120, 130, 140, 150, 160, 170, 180, 190, 200};
    int T = 90, flag = 0, src = 0;
    for (int i = 0; i < 20; i++)
    {
        src++;
        if (a[i] == T)
        {
            flag = 1;
            break;
        }
    }
    printf("Total Search= %d\n", src);
    if (flag == 1)
        printf("Target is found");
    else
        printf("not found");
    return 0;
}