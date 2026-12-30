#include "student.h"

void free_data(ST **ptr)
{
    ST *temp;

    while (*ptr != NULL)
    {
        temp = *ptr;
        *ptr = temp->next;
        free(temp);
    }
}
