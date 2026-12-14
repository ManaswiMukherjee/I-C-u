#include "common.h"

void input_arr(int arr[], int len)
{
    for(int i = 0; i < len; i++)
    {
        scanf("%d", &arr[i]);
    }
}

void output_arr(const int arr[], int len)
{
    printf("The elements of the array are: \n");
    for(int i = 0; i < len; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}