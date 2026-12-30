#include "student.h"

void reverse_data(ST *ptr)
{
    if (ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    int i, c = count(ptr);
    ST **p = malloc(c * sizeof(ST *));

    if (p == NULL)
        return;

    i = 0;
    while (ptr != NULL)
    {
        p[i++] = ptr;
        ptr = ptr->next;
    }

    printf("\n%-10s %-25s %s\n", "Roll No", "Student Name", "Percentage");

    for (i = c - 1; i >= 0; i--)
    {
        printf("%-10d %-25s %.2f%%\n", p[i]->roll, p[i]->name, p[i]->marks);
    }

    printf("Total Records: %d\n", c);
    free(p);
}
