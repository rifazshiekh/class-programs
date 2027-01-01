#include <stdio.h>
int main()
{
    int a[5], i, n, found = 0;

    for(i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    printf("Enter search element: ");
    scanf("%d", &n);

    for(i = 0; i < 5; i++)
    {
        if(a[i] == n)
        {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Element found at position %d", i + 1);
    else
        printf("Element not found");

    return 0;
}
