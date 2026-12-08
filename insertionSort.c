#include <stdio.h>

void insertionSort(int* arr, int n)
{
    for(int i =1; i< n; i++)
    {
        int key = arr[i];
        int j = i-1;

        while(j>=0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j = j-1;
        }
        arr[j+1] = key;
    }
}
void main()
{
    int arr[10] = {5,24,7,28,22,688,46,64,36,68};
    insertionSort(arr,10);

    for(int i = 0; i<10;i++)
    {
        printf("%d ",arr[i]);
    }
    return;
}