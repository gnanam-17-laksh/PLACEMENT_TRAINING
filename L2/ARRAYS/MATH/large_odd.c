#include <stdio.h>
#include <string.h>

int main()
{
    char num[1000];
    printf("Enter number string: ");
    scanf("%s", num);

    int len = strlen(num);
    int i;

    for (i = len - 1; i >= 0; i--)
    {
        if ((num[i] - '0') % 2 != 0)
        {
            num[i + 1] = '\0';
            printf("%s", num);
            return 0;
        }
    }

    printf("");
    return 0;
}
