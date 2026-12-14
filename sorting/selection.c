#include <stdio.h>
#include "common.h"

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    input_arr(arr, n);

    //sorting using selectino sort
    for(int i = 0; i < n; i++)
    {
        int min = i;
        for(int j = i; j < n; j++)
        {
            if(arr[j] < arr[min]){min = j;}
        }
        int t = arr[i];
        arr[i] = arr[min];
        arr[min] = t;
    }
    
    output_arr(arr, n);
    return 0;
}