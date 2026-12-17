#include "student.h"

void reverse(SLL **head)
{
    SLL *previous = NULL, *current = *head;
    while (current)
    {
        SLL *next = current->next;
        current->next = previous;
        previous = current;
        current = next;
    }
    *head = previous;
}

void sort(SLL **head)
{
    int by = choice("Sort by (N)ame or (P)ercentage: ");
    if (by != 'n' && by != 'p')
    {
        puts("Invalid sort option.");
        return;
    }

    // Insert each existing node into its place in the sorted list.
    SLL *sorted = NULL;
    while (*head)
    {
        SLL *student = *head;
        *head = student->next;
        SLL **place = &sorted;
        while (*place)
        {
            if (by == 'n' && strcmp((*place)->name, student->name) > 0)
                break;
            if (by == 'p' && (*place)->percentage < student->percentage)
                break;
            place = &(*place)->next;
        }
        student->next = *place;
        *place = student;
    }
    *head = sorted;
    show(*head);
}

