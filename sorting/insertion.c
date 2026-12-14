// 2 6 8 3 2 5 9 7 8 2 4 8 5 4 7 9 0 6 3 2
// 8 7 6 1
#include <stdio.h>

int main()
{
    int n = 20, i, j,key;
    int arr[n];
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        printf("%d ", arr[i]);
    }
    printf("\n");

    // sorting loop
    for(i = 1; i < n; i++)
    {
        key = arr[i];
        for(j = i - 1; j >= 0; j--)
        {
            if(arr[j] < key)
            {
                break;
            }
            else if(arr[j] > key)
            {
                arr[j + 1] = arr[j];
            }

            
            
        }
        arr[j + 1] = key;
        
    }


    for(i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}