#include <stdio.h>
#include "common.h"

void merge(int a[], int l, int m , int h)
{
    int i = l, j = m + 1, k = l, b[h + 1];

    while(i <= m && j <= h)
    {
        if(a[i] < a[j])
        {
            b[k] = a[i];
            k++; i++;
        }
        else
        {
            b[k] = a[j];
            k++; j++;
        }
    }
    while(i <= m)
    {
        b[k] = a[i];
        k++; i++;
    }
    while(j <= h)
    {
        b[k] = a[j];
        k++; j++;
    }

    for(i = l; i <= h; i++)
    a[i] = b[i];
}

void mergeSort(int a[], int l, int h)
{
    if(l < h)
    {
        int m = (l + h)/2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, h);
        merge(a, l, m, h);

    }
}

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];

    input_arr(arr, n);

    mergeSort(arr, 0, n-1);


    output_arr(arr, n);

    return 0;
}