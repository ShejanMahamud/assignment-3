#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int hash = 1;
    int space = n - 1;
    for (int i = 0; i < n; i++)
    {
        for (int i = 1; i <= space; i++)
        {
            printf("%s", " ");
        }

        for (int j = 1; j <= hash; j++)
        {
            if (i % 2 == 0)
            {
                printf("%s", "#");
            }
            else
            {
                printf("%s", "-");
            }
        }

        printf("\n");
        hash += 2;
        space--;
    }
    int rev_space = 1;
    int rev_hash = 2 * (n - 1) - 1;
    for (int i = n - 2; i >= 0; i--)
    {
        for (int i = 1; i <= rev_space; i++)
        {
            printf("%s", " ");
        }

        for (int j = 1; j <= rev_hash; j++)
        {
            if (i % 2 == 0)
            {
                printf("%s", "#");
            }
            else
            {
                printf("%s", "-");
            }
        }

        printf("\n");
        rev_hash -= 2;
        rev_space++;
    }

    return 0;
}