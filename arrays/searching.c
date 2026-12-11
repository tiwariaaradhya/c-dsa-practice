#include <stdio.h>

int main()
{
    int a[50], size, num, found = 0;

    printf("Enter the size of array: ");
    scanf("%d", &size);

    printf("Enter array elements:\n");

    for (int i = 0; i < size; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &num);

    for (int i = 0; i < size; i++)
    {
        if (a[i] == num)
        {
            printf("Element found at position %d", i + 1);
            found = 1;
            break;
        }
    }

    if (found == 0)
    {
        printf("Element not found");
    }

    return 0;
}

