#include "student.h"

void del(SLL **head)
{
    int by = choice("Delete by (R)oll number or (N)ame: ");
    if (by != 'r' && by != 'n')
    {
        puts("Invalid delete option.");
        return;
    }
    SLL *student = find_student(*head, by);
    if (!student) return;

    while (*head != student)
        head = &(*head)->next;
    *head = student->next;
    free(student);
    puts("Record deleted.");
}

void delete_all(SLL **head)
{
    while (*head)
    {
        SLL *student = *head;
        *head = student->next;
        free(student);
    }
}

