#include "student.h"

void add(SLL **head)
{
    SLL *student = malloc(sizeof *student);
    if (!student)
    {
        puts("Out of memory.");
        return;
    }
    if (!read_name(student->name) || !read_percentage(&student->percentage))
    {
        free(student);
        return;
    }
    student->rollno = roll(*head);
    student->next = NULL;
    while (*head)
        head = &(*head)->next;
    *head = student;
    printf("Added roll number %d.\n", student->rollno);
}

