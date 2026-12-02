
#include <stdio.h>

int heap[100];
int size = 0;

// Insert Element
void insert(int value)
{
    int i, temp;

    size++;

    i = size - 1;
    heap[i] = value;

    // Move element upward
    while(i > 0 && heap[(i-1)/2] < heap[i])
    {
        temp = heap[i];
        heap[i] = heap[(i-1)/2];
        heap[(i-1)/2] = temp;

        i = (i-1)/2;
    }
}

// Delete Highest Priority Element
void deleteElement()
{
    int i = 0;
    int left, right, largest, temp;

    if(size == 0)
    {
        printf("Priority Queue is Empty\n");
        return;
    }

    printf("Deleted Element: %d\n", heap[0]);

    heap[0] = heap[size-1];
    size--;

    // Heapify
    while(1)
    {
        left = 2*i + 1;
        right = 2*i + 2;
        largest = i;

        if(left < size && heap[left] > heap[largest])
            largest = left;

        if(right < size && heap[right] > heap[largest])
            largest = right;

        if(largest == i)
            break;

        temp = heap[i];
        heap[i] = heap[largest];
        heap[largest] = temp;

        i = largest;
    }
}

// Display Highest Priority
void peek()
{
    if(size == 0)
        printf("Priority Queue is Empty\n");
    else
        printf("Highest Priority: %d\n", heap[0]);
}

// Display Queue
void display()
{
    int i;

    if(size == 0)
    {
        printf("Priority Queue is Empty\n");
        return;
    }

    printf("Priority Queue: ");

    for(i = 0; i < size; i++)
        printf("%d ", heap[i]);

    printf("\n");
}

int main()
{
    int choice, value;

    while(1)
    {
        printf("\n\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                insert(value);
                break;

            case 2:
                deleteElement();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}

