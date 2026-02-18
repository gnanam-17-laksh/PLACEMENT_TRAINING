#include <stdio.h>
#include <limits.h>

int main()
{
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter elements:\n");
    for (i = 0; i < n; i++)
        scanf("%d", &nums[i]);

    long first = LONG_MIN, second = LONG_MIN, third = LONG_MIN;

    for (i = 0; i < n; i++)
    {
        if (nums[i] == first || nums[i] == second || nums[i] == third)
            continue;

        if (nums[i] > first)
        {
            third = second;
            second = first;
            first = nums[i];
        }
        else if (nums[i] > second)
        {
            third = second;
            second = nums[i];
        }
        else if (nums[i] > third)
        {
            third = nums[i];
        }
    }

    if (third == LONG_MIN)
        printf("%ld", first);
    else
        printf("%ld", third);

    return 0;
}
