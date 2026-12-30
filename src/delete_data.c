#include "student.h"

void delete_data(ST **ptr)
{
    if (*ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    char op, ch;

    printf("\nDELETE STUDENT RECORD\n");
    printf("[R] Delete by Roll Number\n");
    printf("[N] Delete by Student Name\n");
    printf("[B] Back\n");
    printf("Enter choice: ");

    scanf(" %c", &op);

    if (op == 'b' || op == 'B')
        return;

    ST *temp = *ptr;
    ST *prv = NULL;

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

            prv = temp;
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

            prv = temp;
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

    printf("Delete this record? (Y/N): ");
    scanf(" %c", &ch);

    if (ch == 'y' || ch == 'Y')
    {
        if (temp == *ptr)
            *ptr = temp->next;
        else
            prv->next = temp->next;

        free(temp);
        printf("Record deleted successfully.\n");
    }
    else
        printf("Deletion cancelled.\n");
}
