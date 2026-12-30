#include "student.h"

void load_data(ST **ptr)
{
    FILE *fp = fopen("student.txt", "r");

    if (fp == NULL)
        return;

    int r;
    char nm[50];
    float m;
    ST *last = NULL;

    while (fscanf(fp, "%d %49s %f", &r, nm, &m) == 3)
    {
        ST *temp = malloc(sizeof(ST));

        if (temp == NULL)
            break;

        temp->roll = r;
        strcpy(temp->name, nm);
        temp->marks = m;
        temp->next = NULL;

        if (*ptr == NULL)
            *ptr = temp;
        else
            last->next = temp;

        last = temp;
    }

    fclose(fp);
}
