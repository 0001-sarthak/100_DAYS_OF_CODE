
#include <stdio.h>

int main()
{
    int m, n, i = 0, j = 0, k = 0;

    scanf("%d", &m);

    int nums1[m];

    for(int a = 0; a < m; a++)
    {
        scanf("%d", &nums1[a]);
    }

    scanf("%d", &n);

    int nums2[n];

    for(int b = 0; b < n; b++)
    {
        scanf("%d", &nums2[b]);
    }

    int merged[m + n];

    while(i < m && j < n)
    {
        if(nums1[i] <= nums2[j])
        {
            merged[k++] = nums1[i++];
        }
        else
        {
            merged[k++] = nums2[j++];
        }
    }

    while(i < m)
    {
        merged[k++] = nums1[i++];
    }

    while(j < n)
    {
        merged[k++] = nums2[j++];
    }

    for(i = 0; i < m + n; i++)
    {
        printf("%d", merged[i]);

        if(i < m + n - 1)
        {
            printf(" ");
        }
    }

    return 0;
}
