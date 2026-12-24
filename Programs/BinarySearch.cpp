#include<stdio.h>
#include<conio.h>
int main()
{
    int a[100], n, key;
    int low, high, mid, i;
    int found = 0;
    printf("Enter array size: \t");
    scanf("%d", &n);
    printf("Enter sorted array elements: \n");
    for(i=0; i<n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter element to search: \t");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(a[mid] == key)
        {
            printf("Element %d found at position %d",key,mid + 1);
            found = 1;
            break;
        }
        else if(key > a[mid])
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if(found == 0)
    {
        printf("Element not found");
    }
    return 0;
}