#include <stdio.h>
#include <string.h>

int is_palindrome(char *str)
{
    int left = 0;
    int right = strlen(str) - 1;

    while (left < right)
    {
        if (str[left] != str[right])
            return 0;
        left++;
        right--;
    }

    return 1;
}

int main()
{
    char S[1001];
    scanf("%s", S);
    int res = is_palindrome(S);
    if (res == 1)
    {
        printf("%s", "Palindrome");
    }
    else
    {
        printf("%s", "Not Palindrome");
    }

    return 0;
}