#include <stdio.h>
#include <string.h>

enum Gender
{
    MALE,
    FEMALE
};

struct Person
{
    enum Gender gender;
};

int main()
{
    struct Person p;
    char input[20];

    scanf("%19s", input);

    if(strcmp(input, "MALE") == 0)
        p.gender = MALE;
    else if(strcmp(input, "FEMALE") == 0)
        p.gender = FEMALE;
    else
    {
        printf("Invalid gender");
        return 0;
    }

    switch(p.gender)
    {
        case MALE:
            printf("Male");
            break;

        case FEMALE:
            printf("Female");
            break;
    }

    return 0;
}
