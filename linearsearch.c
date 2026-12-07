#include <stdio.h>

int linearSearch(int a[], int n, int key)
{
    int i;

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            return i;
        }
    }

    return -1;
}

int main()
{
    int a[100], n, key, result, i;

    printf("26P61A05W7 Enter number of elements: ");
    scanf("%d", &n);

    printf("26P61A05W7 Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("26P61A05W7 Enter key to search: ");
    scanf("%d", &key);

    result = linearSearch(a, n, key);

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
