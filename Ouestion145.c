#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

struct Student findTopper(struct Student s[], int n)
{
    int i, topper = 0;

    for(i = 1; i < n; i++)
    {
        if(s[i].marks > s[topper].marks)
        {
            topper = i;
        }
    }

    return s[topper];
}

int main()
{
    struct Student s[3], top;
    int i;

    for(i = 0; i < 3; i++)
    {
        scanf("%49s %d %d",
              s[i].name, &s[i].roll, &s[i].marks);
    }

    top = findTopper(s, 3);

    printf("Top Student: %s | Roll: %d | Marks: %d",
           top.name, top.roll, top.marks);

    return 0;
}
