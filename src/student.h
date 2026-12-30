#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student
{
    int roll;
    char name[50];
    float marks;
    struct student *next;
} ST;

int count(ST *ptr);
int cmp_name(char *s1, char *s2);
void load_data(ST **ptr);
void save_data(ST *ptr);
void add_data(ST **ptr);
void show_data(ST *ptr);
void modify_data(ST *ptr);
void delete_data(ST **ptr);
void sort_data(ST *ptr);
void reverse_data(ST *ptr);
void free_data(ST **ptr);
