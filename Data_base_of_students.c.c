#include <stdio.h>
#include <string.h>

struct Student
{
    int rollNo;
    char name[50];
    char program[30];
    char course[30];
    int marks[3];
    int total;
    float average;
};

struct Student students[100];
int n = 0;

/* Calculate Total and Average */
void calculate(int i)
{
    students[i].total = students[i].marks[0]
                      + students[i].marks[1]
                      + students[i].marks[2];

    students[i].average = students[i].total / 3.0;
}

/* Add Student */
void addStudent()
{
    printf("\nEnter Roll Number: ");
    scanf("%d", &students[n].rollNo);

    printf("Enter Name: ");
    scanf(" %[^\n]", students[n].name);

    printf("Enter Program: ");
    scanf(" %[^\n]", students[n].program);

    printf("Enter Course: ");
    scanf(" %[^\n]", students[n].course);

    printf("Enter marks of 3 subjects:\n");
	int i;
    for( i = 0; i < 3; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &students[n].marks[i]);
    }

    calculate(n);
    n++;

    printf("\nStudent added successfully!\n");
}

/* Display Students */
void display()
{
    if(n == 0)
    {
        printf("\nNo records available.\n");
        return;
    }

    printf("\n========== STUDENT RECORDS ==========\n");
	int i,j;
    for(i = 0; i < n; i++)
    {
        printf("\nRoll Number : %d", students[i].rollNo);
        printf("\nName        : %s", students[i].name);
        printf("\nProgram     : %s", students[i].program);
        printf("\nCourse      : %s", students[i].course);

        printf("\nMarks       : ");

        for(j = 0; j < 3; j++)
        {
            printf("%d ", students[i].marks[j]);
        }

        printf("\nTotal       : %d", students[i].total);
        printf("\nAverage     : %.2f", students[i].average);

        printf("\n--------------------------------------\n");
    }
}

/* Search Student */
void searchStudent()
{
    int rollNo;
    int found = 0;

    printf("\nEnter Roll Number to search: ");
    scanf("%d", &rollNo);
	int i;
    for(i = 0; i < n; i++)
    {
        if(students[i].rollNo == rollNo)
        {
            printf("\nStudent Found!\n");
            printf("Roll Number : %d\n", students[i].rollNo);
            printf("Name        : %s\n", students[i].name);
            printf("Program     : %s\n", students[i].program);
            printf("Course      : %s\n", students[i].course);
            printf("Total       : %d\n", students[i].total);
            printf("Average     : %.2f\n", students[i].average);

            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nStudent not found!\n");
}

/* Sort Students by Average */
void sortStudent()
{
    struct Student temp;
	int i,j;
    for(i = 0; i < n - 1; i++)
    {
        for(j = 0; j < n - 1 - i; j++)
        {
            if(students[j].average < students[j + 1].average)
            {
                temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    printf("\nStudents sorted by Average Marks.\n");
}

/* Modify Student */
void modifyStudent()
{
    int rollNo;
    int found = 0;

    printf("\nEnter Roll Number to modify: ");
    scanf("%d", &rollNo);
	int i,j;
    for(i = 0; i < n; i++)
    {
        if(students[i].rollNo == rollNo)
        {
            printf("Enter New Name: ");
            scanf(" %[^\n]", students[i].name);

            printf("Enter New Program: ");
            scanf(" %[^\n]", students[i].program);

            printf("Enter New Course: ");
            scanf(" %[^\n]", students[i].course);

            printf("Enter New Marks:\n");

            for(j = 0; j < 3; j++)
            {
                printf("Subject %d: ", j + 1);
                scanf("%d", &students[i].marks[j]);
            }

            calculate(i);

            printf("\nRecord modified successfully!\n");

            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("\nStudent not found!\n");
}

/* Append Student */
void appendStudent()
{
    printf("\n========== APPEND STUDENT ==========\n");
    addStudent();
}

/* Main Function */
int main()
{
    int choice;

    do
    {
        printf("\n\n===== STUDENT DATABASE MANAGEMENT =====\n");
        printf("1. Add Student\n");
        printf("2. Display Students\n");
        printf("3. Search Student\n");
        printf("4. Sort Students\n");
        printf("5. Modify Student\n");
        printf("6. Append Student\n");
        printf("7. Exit\n");
        printf("=======================================\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addStudent();
                break;

            case 2:
                display();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                sortStudent();
                break;

            case 5:
                modifyStudent();
                break;

            case 6:
                appendStudent();
                break;

            case 7:
                printf("\nProgram ended successfully.\n");
                break;

            default:
                printf("\nInvalid choice!\n");
        }

    } while(choice != 7);

    return 0;
}
