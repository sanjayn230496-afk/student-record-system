#include "student.h"

int count(ST *ptr)
{
    int cnt = 0;
    while (ptr != NULL)
    {
        cnt++;
        ptr = ptr->next;
    }
    return cnt;
}

int cmp_name(char *s1, char *s2)
{
    int i = 0;
    char c1, c2;

    while (s1[i] != '\0' || s2[i] != '\0')
    {
        c1 = s1[i];
        c2 = s2[i];

        if (c1 >= 'A' && c1 <= 'Z')
            c1 = c1 + 32;
        if (c2 >= 'A' && c2 <= 'Z')
            c2 = c2 + 32;

        if (c1 != c2)
            return c1 - c2;

        i++;
    }
    return 0;
}

int main()
{
    ST *hptr = NULL;
    char op, ch;

    load_data(&hptr);

    while (1)
    {
        printf("\nSTUDENT RECORD MANAGEMENT SYSTEM\n");
        printf("[A] Add New Student Record\n");
        printf("[D] Delete Student Record\n");
        printf("[M] Modify Student Record\n");
        printf("[S] Show All Student Records\n");
        printf("[T] Sort Student Records\n");
        printf("[R] Reverse Student Records\n");
        printf("[V] Save Records\n");
        printf("[E] Exit Program\n");
        printf("Enter your choice: ");

        if (scanf(" %c", &op) != 1)
            break;

        if (op == 'a' || op == 'A')
        {
            do
            {
                add_data(&hptr);
                printf("Do you want to add more (y/n)? ");
                scanf(" %c", &ch);
            } while (ch == 'y' || ch == 'Y');
        }
        else if (op == 'd' || op == 'D')
            delete_data(&hptr);

        else if (op == 'm' || op == 'M')
            modify_data(hptr);

        else if (op == 's' || op == 'S')
            show_data(hptr);

        else if (op == 't' || op == 'T')
            sort_data(hptr);

        else if (op == 'r' || op == 'R')
            reverse_data(hptr);

        else if (op == 'v' || op == 'V')
            save_data(hptr);

        else if (op == 'e' || op == 'E')
        {
            printf("\nEXIT CONFIRMATION\n");
            printf("[S] Save Changes and Exit\n");
            printf("[E] Exit Without Saving\n");
            printf("[C] Cancel\n");
            printf("Enter choice: ");

            scanf(" %c", &ch);

            if (ch == 's' || ch == 'S')
            {
                save_data(hptr);
                free_data(&hptr);
                printf("Thank you for using Student Record Management System.\n");
                return 0;
            }
            else if (ch == 'e' || ch == 'E')
            {
                free_data(&hptr);
                return 0;
            }
            else if (ch != 'c' && ch != 'C')
                printf("Invalid Choice!\n");
        }
        else
            printf("Invalid Choice!\n");
    }

    free_data(&hptr);
    return 0;
}
