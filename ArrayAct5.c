#include <stdio.h>

int main()
{

    int arr[15];
    int sum = 0;
    int i;

    for (i = 0; i < 15; i++)
    {
        arr[i] = i + 1;
    }
    for (i = 0; i < 15; i++)
    {
        sum += arr[i];
    }

    printf("sum of all element: %d\n", sum);

    return 0;
}