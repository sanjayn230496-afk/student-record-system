#include "student.h"

void show_data(ST *ptr)
{
    if (ptr == NULL)
    {
        printf("No Records Available\n");
        return;
    }

    int c = count(ptr);

    printf("\n%-10s %-25s %s\n", "Roll No", "Student Name", "Percentage");

    while (ptr != NULL)
    {
        printf("%-10d %-25s %.2f%%\n", ptr->roll, ptr->name, ptr->marks);
        ptr = ptr->next;
    }

    printf("Total Records: %d\n", c);
}
