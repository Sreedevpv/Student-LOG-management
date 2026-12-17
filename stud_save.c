#include "student.h"
#include <errno.h>

int save(SLL *head)
{
    FILE *file = fopen("student.dat", "w");
    if (!file)
    {
        perror("student.dat");
        return 0;
    }
    while (head)
    {
        if (fprintf(file, "%d\t%.9g\t%s\n", head->rollno,
                    head->percentage, head->name) < 0)
            break;
        head = head->next;
    }
    if (fclose(file) != 0 || head)
    {
        puts("Could not finish saving student.dat.");
        return 0;
    }
    puts("Records saved.");
    return 1;
}

int load(SLL **head)
{
    FILE *file = fopen("student.dat", "r");
    if (!file)
        return errno == ENOENT;

    char line[256];
    SLL **tail = head;
    int success = 0;
    for (;;)
    {
        if (!fgets(line, sizeof line, file))
        {
            success = !ferror(file);
            break;
        }
        SLL record = {0};
        char extra;
        line[strcspn(line, "\r\n")] = '\0';
        if (sscanf(line, "%d %f %49[^\n]%c", &record.rollno,
                   &record.percentage, record.name, &extra) != 3 ||
            record.rollno < 1 ||
            !(record.percentage >= 0 && record.percentage <= 100))
            break;

        SLL *student = *head;
        while (student && student->rollno != record.rollno)
            student = student->next;
        if (student) break;

        *tail = malloc(sizeof **tail);
        if (!*tail) break;
        **tail = record;
        tail = &(*tail)->next;
    }
    fclose(file);
    return success;
}

