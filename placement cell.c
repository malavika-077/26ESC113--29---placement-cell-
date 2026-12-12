#include <stdio.h>

#define MAX 50

struct Student
{
    int rollno;
    char name[50];
    float cgpa;
};

int main()
{
    struct Student s[MAX];
    int count = 0;
    int choice, searchRoll, i;

    while (1)
    {
        printf("\n====================================");
        printf("\n       PLACEMENT CELL TRACKER");
        printf("\n====================================");
        printf("\n1. Add Student");
        printf("\n2. View All Students");
        printf("\n3. Search Student by Roll Number");
        printf("\n4. Exit");
        printf("\n====================================");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (count == MAX)
                {
                    printf("\nStudent record is full!");
                }
                else
                {
                    printf("\nEnter Student Roll Number: ");
                    scanf("%d", &s[count].rollno);

                    printf("Enter Student Name: ");
                    scanf(" %49[^\n]", s[count].name);

                    printf("Enter Student CGPA: ");
                    scanf("%f", &s[count].cgpa);

                    count++;

                    printf("\nStudent added successfully!");
                }
                break;

            case 2:
                if (count == 0)
                {
                    printf("\nNo student records available.");
                }
                else
                {
                    printf("\n----------- STUDENT DETAILS -----------\n");

                    printf("%-10s %-15s %-20s %-10s\n",
                           "S.No", "Roll No", "Name", "CGPA");

                    for (i = 0; i < count; i++)
                    {
                        printf("%-10d %-15d %-20s %-10.2f\n",
                               i + 1,
                               s[i].rollno,
                               s[i].name,
                               s[i].cgpa);
                    }
                }
                break;

            case 3:
                if (count == 0)
                {
                    printf("\nNo student records available.");
                }
                else
                {
                    printf("\nEnter Roll Number to Search: ");
                    scanf("%d", &searchRoll);

                    for (i = 0; i < count; i++)
                    {
                        if (s[i].rollno == searchRoll)
                        {
                            printf("\nStudent Found!");
                            printf("\nS.No: %d", i + 1);
                            printf("\nRoll Number: %d", s[i].rollno);
                            printf("\nName: %s", s[i].name);
                            printf("\nCGPA: %.2f\n", s[i].cgpa);
                            break;
                        }
                    }

                    if (i == count)
                    {
                        printf("\nStudent not found!");
                    }
                }
                break;

            case 4:
                printf("\nThank you for using Placement Cell Tracker!");
                return 0;

            default:
                printf("\nInvalid choice! Please try again.");
        }
    }

    return 0;
}
