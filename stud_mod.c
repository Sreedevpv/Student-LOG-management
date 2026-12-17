#include "student.h"

void mod(SLL **head)
{
    int by = choice("Modify by (R)oll number, (N)ame or (P)ercentage: ");
    SLL *student = find_student(*head, by);
    if (!student) return;

    char name[50];
    float percentage;
    puts("Enter new details.");
    if (read_name(name) && read_percentage(&percentage))
    {
        strcpy(student->name, name);
        student->percentage = percentage;
        puts("Record updated.");
    }
}

