#include <stdio.h>
#include <conio.h>

int main()
{
    int a[100], n, key, i;
    int found = 0;

    printf("Enter array size: \t");
    scanf("%d", &n);
    printf("Enter array elements: \n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("Enter element to search: \t");
    scanf("%d", &key);

    for(i = 0; i < n; i++)
    {
        if(a[i] == key)
        {
            printf("Element %d found at position %d ",key,i + 1);
            found = 1;
            break;
        }
    }
    if(found == 0)
    {
        printf("Element not found");
    }
   //  getch();
    return 0;
 }