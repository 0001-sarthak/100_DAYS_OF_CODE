

#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    scanf("%d", &n);

    int nums[n];

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        sum += nums[i];
    }

    int total = n * (n + 1) / 2;

    int missing = total - sum;

    printf("%d", missing);

    return 0;
}
