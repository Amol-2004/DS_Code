#include <stdio.h>
int Binary_search(int arr[], int low, int high, int element)
{
    if (low > high)
    {
        return -1;
    }
    int mid = (low + high) / 2;
    if (arr[mid] == element)
    {
        return mid;
    }
    if (arr[mid] < element)
    {
        return Binary_search(arr, mid + 1, high, element);
    }
    else
    {
        return Binary_search(arr, low, mid - 1, element);
    }
}
int main()
{
    int size, element;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int arr[size];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter search element: ");
    scanf("%d", &element);
    int searchIndex = Binary_search(arr, 0, size - 1, element);
    if (searchIndex != -1)
    {
        printf("Element found at index: %d\n", searchIndex);
    }
    else
    {
        printf("Element not found\n");
    }
    return 0;
}