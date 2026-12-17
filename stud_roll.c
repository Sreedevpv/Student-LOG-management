#include "student.h"

int roll(SLL *head)
{
    // The list may be sorted by name or percentage.
    int number = 1;
    for (;;)
    {
        SLL *student = head;
        while (student && student->rollno != number)
            student = student->next;
        if (!student)
            return number;
        number++;
    }
}

