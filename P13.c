#include <stdio.h>
#include <string.h>
int main()
{
    char str[50];

    printf("Enter string: ");
    scanf("%49s", str);

    printf("Length = %lu", (unsigned long)strlen(str));
    return 0;
}
