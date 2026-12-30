#include "student.h"

void sort_data(ST *ptr)
{
    if (ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    char op;

    printf("\nSORT STUDENT RECORDS\n");
    printf("[N] Sort by Name\n");
    printf("[P] Sort by Percentage\n");
    printf("[B] Back\n");
    printf("Enter choice: ");

    scanf(" %c", &op);

    if (op == 'b' || op == 'B')
        return;

    if (op != 'n' && op != 'N' && op != 'p' && op != 'P')
    {
        printf("Invalid Choice!\n");
        return;
    }

    int i, j, c = count(ptr);
    ST **p = malloc(c * sizeof(ST *));

    if (p == NULL)
        return;

    i = 0;
    while (ptr != NULL)
    {
        p[i++] = ptr;
        ptr = ptr->next;
    }

    ST *t;

    for (i = 0; i < c - 1; i++)
    {
        for (j = i + 1; j < c; j++)
        {
            if (((op == 'n' || op == 'N') && cmp_name(p[i]->name, p[j]->name) > 0) ||
                ((op == 'p' || op == 'P') && p[i]->marks < p[j]->marks))
            {
                t = p[i];
                p[i] = p[j];
                p[j] = t;
            }
        }
    }

    printf("\n%-10s %-25s %s\n", "Roll No", "Student Name", "Percentage");

    for (i = 0; i < c; i++)
    {
        printf("%-10d %-25s %.2f%%\n", p[i]->roll, p[i]->name, p[i]->marks);
    }

    printf("Total Records: %d\n", c);
    free(p);
}
