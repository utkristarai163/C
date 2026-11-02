//Program to count number of exact pairs in array

#include <stdio.h>

int main()
{
    int a[20], i, j, n, cnt, k;

    printf("Enter n (<=20): ");
    scanf("%d", &n);

    if (n < 1 || n > 20)
    {
        printf("Invalid size");
        return 0;
    }

    printf("Enter any %d numbers:\n", n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        for (k = 0; k < i; k++)
        {
            if (a[k] == a[i])
                break;
        }

        if (k < i)
            continue;

        cnt = 0;

        for (j = 0; j < n; j++)
        {
            if (a[j] == a[i])
                cnt++;
        }

        if (cnt == 2)
            printf("Exact pair of %d found\n", a[i]);
    }

    return 0;
}
