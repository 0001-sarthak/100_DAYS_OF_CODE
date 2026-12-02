#include <stdio.h>

int main()
{
    int n, i;

    scanf("%d", &n);

    int nums[n];
    int visited[1000] = {0};

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++)
    {
        if(visited[nums[i]] == 1)
        {
            printf("%d", nums[i]);
            break;
        }

        visited[nums[i]] = 1;
    }

    return 0;
}
