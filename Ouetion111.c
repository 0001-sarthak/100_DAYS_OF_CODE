
#include <stdio.h>

int main()
{
    int n, k, i, j;
    scanf("%d", &n);

    int arr[n];

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    if(k <= 0 || k > n)
    {
        printf("-1");
        return 0;
    }

    for(i = 0; i <= n - k; i++)
    {
        int firstNegative = 0;

        for(j = i; j < i + k; j++)
        {
            if(arr[j] < 0)
            {
                firstNegative = arr[j];
                break;
            }
        }

        printf("%d", firstNegative);

        if(i < n - k)
        {
            printf(" ");
        }
    }

    return 0;
}
