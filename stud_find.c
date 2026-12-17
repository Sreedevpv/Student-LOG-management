#include "student.h"

SLL *find_student(SLL *head, int by)
{
    int number = 0, count = 0;
    char name[50];
    float percentage = 0;
    SLL *match = NULL;

    switch (by)
    {
        case 'r':
            number = read_roll();
            if (!number) return NULL;
            break;
        case 'n':
            if (!read_name(name)) return NULL;
            break;
        case 'p':
            if (!read_percentage(&percentage)) return NULL;
            break;
        default:
            puts("Invalid search option.");
            return NULL;
    }

    for (SLL *student = head; student; student = student->next)
    {
        if ((by == 'r' && student->rollno == number) ||
            (by == 'n' && strcmp(student->name, name) == 0) ||
            (by == 'p' && student->percentage == percentage))
        {
            match = student;
            count++;
            printf("Roll %d  %s  %.2f%%\n", student->rollno,
                   student->name, student->percentage);
        }
    }
    if (!count)
        puts("Student not found.");
    if (count <= 1)
        return match;

    puts("Choose one of the matching records.");
    number = read_roll();
    for (SLL *student = head; student; student = student->next)
    {
        if (student->rollno == number &&
            ((by == 'n' && strcmp(student->name, name) == 0) ||
             (by == 'p' && student->percentage == percentage)))
            return student;
    }
    puts("That roll number is not among the matches.");
    return NULL;
}

