#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main()
{
    char s[1000], t[1000];
    printf("Enter first string: ");
    scanf("%s", s);
    printf("Enter second string: ");
    scanf("%s", t);

    int len1 = strlen(s);
    int len2 = strlen(t);

    if (len1 != len2)
    {
        printf("false");
        return 0;
    }

    int count[26] = {0};
    int i;

    for (i = 0; i < len1; i++)
        count[s[i] - 'a']++;

    for (i = 0; i < len2; i++)
        count[t[i] - 'a']--;

    for (i = 0; i < 26; i++)
    {
        if (count[i] != 0)
        {
            printf("false");
            return 0;
        }
    }

    printf("true");
    return 0;
}
