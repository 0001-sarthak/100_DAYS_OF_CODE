#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, len;

    fgets(str, sizeof(str), stdin);

    len = strlen(str);

    if(str[len - 1] == '\n')
        str[len - 1] = '\0';

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] != ' ' && (i == 0 || str[i - 1] == ' '))
        {
            if(strchr(str + i, ' ') != NULL)
                printf("%c.", str[i]);
            else
                printf("%s", str + i);

            if(strchr(str + i, ' ') == NULL)
                break;
        }
    }

    return 0;
}
