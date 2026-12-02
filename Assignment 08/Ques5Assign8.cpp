
#include <stdio.h>

void maxHeapify(int a[], int n, int i)
{
    int largest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;
    int temp;

    if(left < n && a[left] > a[largest])
        largest = left;

    if(right < n && a[right] > a[largest])
        largest = right;

    if(largest != i)
    {
        temp = a[i];
        a[i] = a[largest];
        a[largest] = temp;

        maxHeapify(a, n, largest);
    }
}

void minHeapify(int a[], int n, int i)
{
    int smallest = i;
    int left = 2*i + 1;
    int right = 2*i + 2;
    int temp;

    if(left < n && a[left] < a[smallest])
        smallest = left;

    if(right < n && a[right] < a[smallest])
        smallest = right;

    if(smallest != i)
    {
        temp = a[i];
        a[i] = a[smallest];
        a[smallest] = temp;

        minHeapify(a, n, smallest);
    }
}

// Increasing Order
void heapSortIncreasing(int a[], int n)
{
    int i, temp;

    for(i = n/2 - 1; i >= 0; i--)
        maxHeapify(a, n, i);

    for(i = n-1; i > 0; i--)
    {
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        maxHeapify(a, i, 0);
    }
}

// Decreasing Order
void heapSortDecreasing(int a[], int n)
{
    int i, temp;

    for(i = n/2 - 1; i >= 0; i--)
        minHeapify(a, n, i);

    for(i = n-1; i > 0; i--)
    {
        temp = a[0];
        a[0] = a[i];
        a[i] = temp;

        minHeapify(a, i, 0);
    }
}

int main()
{
    int a[100], b[100];
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        b[i] = a[i];
    }

    heapSortIncreasing(a, n);

    printf("\nIncreasing Order: ");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    heapSortDecreasing(b, n);

    printf("\nDecreasing Order: ");

    for(i = 0; i < n; i++)
        printf("%d ", b[i]);

    return 0;
}

