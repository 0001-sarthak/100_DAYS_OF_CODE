#include <stdio.h>

int main()
{
    int dd, mm, yyyy;
    char *month[] = {"Jan", "Feb", "Mar", "Apr",
                     "May", "Jun", "Jul", "Aug",
                     "Sep", "Oct", "Nov", "Dec"};

    scanf("%d/%d/%d", &dd, &mm, &yyyy);

    if(mm >= 1 && mm <= 12)
    {
        printf("%02d-%s-%d", dd, month[mm - 1], yyyy);
    }
    else
    {
        printf("Invalid month");
    }

    return 0;
}
