#include <stdio.h>
#include <string.h>

enum Operation
{
    ADD,
    SUBTRACT,
    MULTIPLY
};

int main()
{
    char choice[20];
    int a, b;

    scanf("%19s %d %d", choice, &a, &b);

    if(strcmp(choice, "ADD") == 0)
    {
        printf("%d", a + b);
    }
    else if(strcmp(choice, "SUBTRACT") == 0)
    {
        printf("%d", a - b);
    }
    else if(strcmp(choice, "MULTIPLY") == 0)
    {
        printf("%d", a * b);
    }
    else
    {
        printf("Invalid choice");
    }

    return 0;
}
