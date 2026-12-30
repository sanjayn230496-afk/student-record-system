#include "student.h"

void modify_data(ST *ptr)
{
    if (ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    char op, ch;

    printf("\nMODIFY STUDENT RECORD\n");
    printf("[R] Search by Roll Number\n");
    printf("[N] Search by Student Name\n");
    printf("[B] Back\n");
    printf("Enter choice: ");

    scanf(" %c", &op);

    if (op == 'b' || op == 'B')
        return;

    ST *temp = ptr;

    if (op == 'r' || op == 'R')
    {
        int n;

        printf("Enter roll number: ");

        if (scanf("%d", &n) != 1)
        {
            scanf("%*s");
            printf("Invalid roll number\n");
            return;
        }

        while (temp != NULL)
        {
            if (temp->roll == n)
                break;

            temp = temp->next;
        }
    }
    else if (op == 'n' || op == 'N')
    {
        char name[50];

        printf("Enter student name: ");
        scanf("%49s", name);

        while (temp != NULL)
        {
            if (cmp_name(temp->name, name) == 0)
                break;

            temp = temp->next;
        }
    }
    else
    {
        printf("Invalid Choice!\n");
        return;
    }

    if (temp == NULL)
    {
        printf("Record Not Found\n");
        return;
    }

    printf("\nRoll No: %d | Name: %s | Percentage: %.2f%%\n",
           temp->roll, temp->name, temp->marks);

    printf("[N] Modify Name\n");
    printf("[P] Modify Percentage\n");
    printf("[B] Back\n");
    printf("Enter choice: ");

    scanf(" %c", &op);

    if (op == 'n' || op == 'N')
    {
        char new_name[50];

        printf("Enter new name: ");
        scanf("%49s", new_name);

        printf("Save Changes? (Y/N): ");
        scanf(" %c", &ch);

        if (ch == 'y' || ch == 'Y')
        {
            strcpy(temp->name, new_name);
            printf("Record modified successfully.\n");
        }
        else
            printf("Changes cancelled.\n");
    }
    else if (op == 'p' || op == 'P')
    {
        float new_marks;

        while (1)
        {
            printf("Enter new percentage (0-100): ");

            if (scanf("%f", &new_marks) == 1)
            {
                if (new_marks >= 0 && new_marks <= 100)
                    break;
            }
            else
                scanf("%*s");

            printf("Invalid percentage.\n");
        }

        printf("Save Changes? (Y/N): ");
        scanf(" %c", &ch);

        if (ch == 'y' || ch == 'Y')
        {
            temp->marks = new_marks;
            printf("Record modified successfully.\n");
        }
        else
            printf("Changes cancelled.\n");
    }
    else if (op != 'b' && op != 'B')
        printf("Invalid Choice!\n");
}
