
#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
    int marks[5];
    int total;
};

int main()
{
    struct Student s[50];
    int n, i, j;
    int max = 0;
    float sum = 0, average;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter roll number: ");
        scanf("%d", &s[i].roll);

        printf("Enter name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;

        printf("Enter marks of 5 subjects:\n");
        for(j = 0; j < 5; j++)
        {
            scanf("%d", &s[i].marks[j]);
            s[i].total = s[i].total + s[i].marks[j];
        }

        sum = sum + s[i].total;

        if(s[i].total > s[max].total)
        {
            max = i;
        }
    }

    average = sum / n;

    printf("\nStudent with highest marks:\n");
    printf("Roll Number: %d\n", s[max].roll);
    printf("Name: %s\n", s[max].name);
    printf("Total Marks: %d\n", s[max].total);

    printf("\nClass Average = %.2f\n", average);

    return 0;
}
