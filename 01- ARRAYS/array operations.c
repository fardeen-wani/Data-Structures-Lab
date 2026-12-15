#include <stdio.h>

// Function for Traversal
void traversal(int a[], int n)
{
    int i;

    printf("Array elements are: ");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}

// Function for Linear Search
void linearSearch(int a[], int n, int key)
{
    int i, flag = 0;

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            printf("Element found at position %d\n", i+1);
            flag = 1;
            break;
        }
    }

    if(flag == 0)
        printf("Element not found\n");
}

// Function for Binary Search
void binarySearch(int a[], int n, int key)
{
    int low = 0, high = n-1, mid, flag = 0;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            printf("Element found at position %d\n", mid+1);
            flag = 1;
            break;
        }
        else if(a[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }

    if(flag == 0)
        printf("Element not found\n");
}

// Function for Insertion
void insertion(int a[], int *n, int pos, int value)
{
    int i;

    for(i = *n; i >= pos; i--)
        a[i] = a[i-1];

    a[pos-1] = value;
    (*n)++;

    printf("Element inserted successfully\n");
}

// Function for Deletion
void deletion(int a[], int *n, int pos)
{
    int i;

    for(i = pos-1; i < *n-1; i++)
        a[i] = a[i+1];

    (*n)--;

    printf("Element deleted successfully\n");
}

// Function for Merging
void merging(int a[], int n, int b[], int m)
{
    int c[200], i;

    for(i = 0; i < n; i++)
        c[i] = a[i];

    for(i = 0; i < m; i++)
        c[n+i] = b[i];

    printf("Merged array: ");

    for(i = 0; i < n+m; i++)
        printf("%d ", c[i]);

    printf("\n");
}

// Function for Splitting
void splitting(int a[], int n)
{
    int i, mid = n/2;

    printf("First half: ");

    for(i = 0; i < mid; i++)
        printf("%d ", a[i]);

    printf("\nSecond half: ");

    for(i = mid; i < n; i++)
        printf("%d ", a[i]);

    printf("\n");
}

// Function for Bubble Sort
void bubbleSort(int a[], int n)
{
    int i, j, temp;

    for(i = 0; i < n-1; i++)
    {
        for(j = 0; j < n-i-1; j++)
        {
            if(a[j] > a[j+1])
            {
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }

    printf("Sorted array: ");

    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\n");
}

// Main Function
int main()
{
    int a[100], b[100];
    int n, m, choice, key, pos, value, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    if(n < 1 || n > 100)
    {
        printf("Invalid array size");
        return 0;
    }

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    do
    {
        printf("\n--- ARRAY OPERATIONS ---\n");
        printf("1. Traversal\n");
        printf("2. Linear Search\n");
        printf("3. Binary Search\n");
        printf("4. Insertion\n");
        printf("5. Deletion\n");
        printf("6. Merging\n");
        printf("7. Splitting\n");
        printf("8. Bubble Sort\n");
        printf("9. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                traversal(a, n);
                break;

            case 2:
                printf("Enter element to search: ");
                scanf("%d", &key);
                linearSearch(a, n, key);
                break;

            case 3:
                printf("Enter element to search: ");
                scanf("%d", &key);
                printf("Note: Enter a sorted array.\n");
                binarySearch(a, n, key);
                break;

            case 4:
                if(n == 100)
                {
                    printf("Array is full\n");
                    break;
                }

                printf("Enter position: ");
                scanf("%d", &pos);

                printf("Enter value: ");
                scanf("%d", &value);

                if(pos >= 1 && pos <= n+1)
                    insertion(a, &n, pos, value);
                else
                    printf("Invalid position\n");

                break;

            case 5:
                printf("Enter position to delete: ");
                scanf("%d", &pos);

                if(pos >= 1 && pos <= n)
                    deletion(a, &n, pos);
                else
                    printf("Invalid position\n");

                break;

            case 6:
                printf("Enter size of second array: ");
                scanf("%d", &m);

                if(m < 0 || m > 100 || n+m > 200)
                {
                    printf("Invalid array size\n");
                    break;
                }

                printf("Enter second array elements: ");

                for(i = 0; i < m; i++)
                    scanf("%d", &b[i]);

                merging(a, n, b, m);
                break;

            case 7:
                splitting(a, n);
                break;

            case 8:
                bubbleSort(a, n);
                break;

            case 9:
                printf("Program ended\n");
                break;

            default:
                printf("Invalid choice\n");
        }

    } while(choice != 9);

    return 0;
}