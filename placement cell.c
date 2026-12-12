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
    int choice, searchRoll, i, duplicate;

    while (1)
    {
        printf("\n==================================");
        printf("\n PLACEMENT CELL TRACKER");
        printf("\n==================================");
        printf("\n1. Add Student");
        printf("\n2. View All Students");
        printf("\n3. Search Student by Roll Number");
        printf("\n4. Exit");
        printf("\n==================================");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:

                if (count == MAX)
                {
                    printf("\nStudent records are full!");
                    break;
                }

                printf("\nEnter Student Roll Number: ");
                scanf("%d", &s[count].rollno);

                duplicate = 0;

                for (i = 0; i < count; i++)
                {
                    if (s[i].rollno == s[count].rollno)
                    {
                        duplicate = 1;
                        break;
                    }
                }

                if (duplicate == 1)
                {
                    printf("\nDuplicate roll number! Student not added.");
                    break;
                }

                printf("Enter Student Name: ");
                scanf(" %49[^\n]", s[count].name);

                printf("Enter Student CGPA: ");
                scanf("%f", &s[count].cgpa);

                while (s[count].cgpa < 0 || s[count].cgpa > 10)
                {
                    printf("Invalid CGPA! Enter CGPA between 0 and 10: ");
                    scanf("%f", &s[count].cgpa);
                }

                count++;

                printf("\nStudent added successfully!");

                break;

            case 2:

                if (count == 0)
                {
                    printf("\nNo student records available.");
                }
                else
                {
                    printf("\n----------- STUDENT DETAILS -----------\n");

                    printf("%-10s %-12s %-15s %-10s %-15s\n",
                           "S.No", "Roll No", "Name", "CGPA", "Eligibility");

                    for (i = 0; i < count; i++)
                    {
                        printf("%-10d %-12d %-15s %-10.2f %-15s\n",
                               i + 1,
                               s[i].rollno,
                               s[i].name,
                               s[i].cgpa,
                               s[i].cgpa >= 7 ? "Eligible" : "Not Eligible");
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
                            printf("\nCGPA: %.2f", s[i].cgpa);

                            if (s[i].cgpa >= 7)
                                printf("\nEligibility: Eligible");
                            else
                                printf("\nEligibility: Not Eligible");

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
