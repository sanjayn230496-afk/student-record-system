#include "student.h"

void save_data(ST *ptr)
{
    FILE *fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("Failed to save records.\n");
        return;
    }

    while (ptr != NULL)
    {
        fprintf(fp, "%d %s %.2f\n", ptr->roll, ptr->name, ptr->marks);
        ptr = ptr->next;
    }

    fclose(fp);
    printf("Records saved successfully.\n");
}
