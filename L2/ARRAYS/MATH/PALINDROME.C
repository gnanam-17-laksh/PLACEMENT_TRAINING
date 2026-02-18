#include <stdio.h>
#include <stdbool.h>

int main()
{
    int x;
    printf("Enter number: ");
    scanf("%d", &x);

    if (x < 0 || (x % 10 == 0 && x != 0))
    {
        printf("false");
        return 0;
    }

    int original = x;
    long reversed = 0;

    while (x > 0)
    {
        reversed = reversed * 10 + x % 10;
        x = x / 10;
    }

    if (original == reversed)
        printf("true");
    else
        printf("false");

    return 0;
}
