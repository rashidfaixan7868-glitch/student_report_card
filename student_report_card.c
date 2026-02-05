#include <stdio.h>
#include <string.h>

int sum(int marks[])
{
    int total = marks[0] + marks[1] + marks[2];
    return total;
}

typedef struct student_report_card
{
    char name[20];
    // int mark1;
    // int mark2;
    // int mark3;
    int marks[3];
    float average;
    int total;
    char grade;
} report;

int main()
{
    FILE *ptr;
    ptr = fopen("student_report_card.txt", "w");
    if (ptr == NULL)
    {
        printf("File cannot be opened\n");
        return 1;
    }

    int n;
    printf("enter number of student\n");
    scanf("%d", &n);
    report r[n];

    for (int i = 0; i < n; i++)
    {
        printf("enter the name of the %d student\n", i + 1);
        scanf(" %19[^\n]", r[i].name);
        for (int j = 0; j < 3; j++)
        {
            printf("enter the %d subject marks\n", j + 1);
            scanf("%d", &r[i].marks[j]);
        }
    }
    int total;
    for (int i = 0; i < n; i++)
    {
        r[i].total = sum(r[i].marks);
        r[i].average = r[i].total / 3.0;
    }

    for (int i = 0; i < n; i++)
    {
        if (r[i].average <= 100 && r[i].average >= 90)
        {
            r[i].grade = 'A';
        }

        else if (r[i].average < 90 && r[i].average >= 70)
        {
            r[i].grade = 'B';
        }
        else if (r[i].average < 70 && r[i].average >= 50)
        {
            r[i].grade = 'C';
        }
        else if (r[i].average < 50 && r[i].average >= 30)
        {
            r[i].grade = 'D';
        }
        else if (r[i].average < 30)
        {
            r[i].grade = 'F';
        }
    }

    printf("Name    Total   average    Grade    Marks\n");
    printf("-----------------------------------------\n");
    fprintf(ptr, "Name    Total   average    Grade    Marks\n");
    fprintf(ptr, "-----------------------------------------\n");
    for (int i = 0; i < n; i++)
    {
        printf("%s    %d    %.2f      %c      %d %d %d\n", r[i].name, r[i].total, r[i].average, r[i].grade, r[i].marks[0], r[i].marks[1], r[i].marks[2]);
        fprintf(ptr, "%s    %d    %.2f      %c      %d %d %d\n", r[i].name, r[i].total, r[i].average, r[i].grade, r[i].marks[0], r[i].marks[1], r[i].marks[2]);
    }

    fclose(ptr);
    return 0;
}