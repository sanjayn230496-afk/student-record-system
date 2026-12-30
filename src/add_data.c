#include "student.h"

void add_data(ST **ptr)
{
    ST *temp = malloc(sizeof(ST));

    if (temp == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    int r = 100;
    ST *last = *ptr;

    while (last != NULL)
    {
        if (last->roll > r)
            r = last->roll;

        last = last->next;
    }

    temp->roll = r + 1;

    printf("Generated Roll No: %d\n", temp->roll);
    printf("Enter student name: ");
    scanf("%49s", temp->name);

    while (1)
    {
        printf("Enter percentage (0-100): ");

        if (scanf("%f", &temp->marks) == 1)
        {
            if (temp->marks >= 0 && temp->marks <= 100)
                break;
        }
        else
            scanf("%*s");

        printf("Invalid percentage.\n");
    }

    temp->next = NULL;

    if (*ptr == NULL)
        *ptr = temp;
    else
    {
        last = *ptr;

        while (last->next != NULL)
            last = last->next;

        last->next = temp;
    }

    printf("Record added successfully.\n");
}
