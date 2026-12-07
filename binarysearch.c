#include <stdio.h>

int binarySearch(int a[], int n, int key)
{
    int low = 0, high = n - 1, mid;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            return mid;
        }
        else if(key < a[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return -1;
}

int main()
{
    int a[100], n, key, result, i;

    printf("26P61A05W7 Enter number of elements: ");
    scanf("%d", &n);

    printf("26P61A05W7 Enter sorted array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("26P61A05W7 Enter key to search: ");
    scanf("%d", &key);

    result = binarySearch(a, n, key);

    if(result == -1)
    {
        printf("26P61A05W7 Element not found");
    }
    else
    {
        printf("26P61A05W7 Element found at position %d", result + 1);
    }

    return 0;
}
