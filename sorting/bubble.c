#include <stdio.h>
#include "common.h"

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    input_arr(arr, n);

    //sorting using bubble sort
    for(int i = 0; i < n - 1; i++)
    {
        for(int j = 0; j < n - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])
            {
                int t = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = t;
            }
        }
        output_arr(arr, n);
    }

    output_arr(arr, n);

    return 0;
}