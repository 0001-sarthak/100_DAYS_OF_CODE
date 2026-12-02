#include <stdio.h>

struct Student
{
    char name[50];
    int roll_no;
    int marks;
};

int main()
{
    struct Student s[3];
    int i, topper = 0;

    for(i = 0; i < 3; i++)
    {
        scanf("%49s %d %d",
              s[i].name,
              &s[i].roll_no,
              &s[i].marks);
    }

    for(i = 1; i < 3; i++)
    {
        if(s[i].marks > s[topper].marks)
        {
            topper = i;
        }
    }

    printf("Topper: %s (Marks: %d)",
           s[topper].name,
           s[topper].marks);

    return 0;
}
