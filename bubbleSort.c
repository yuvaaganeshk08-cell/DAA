#include <stdio.h>

void bubbleSort(int* arr, int n)
{
    for(int i = 0; i< n;i++)
    {
        for(int j = 0; j< n-i-1; j++)
        {
            if(arr[j]>arr[j+1])
            {
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
    return;
}

void main()
{
    int arr[10] = {5,24,7,28,22,688,46,64,36,68};
    bubbleSort(arr,10);

    for(int i = 0; i<10;i++)
    {
        printf("%d ",arr[i]);
    }
    return;
}