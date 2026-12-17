#include "student.h"
#include <limits.h>
#include <errno.h>

static int read_line(const char *prompt, char line[256])
{
    int ch;
    printf("%s", prompt);
    fflush(stdout);
    if (!fgets(line, 256, stdin))
        return 0;

    if (!strchr(line, '\n') && !feof(stdin))
    {
        while ((ch = getchar()) != '\n' && ch != EOF)
            ;
        puts("Input too long.");
        return 0;
    }

    size_t length = strlen(line);
    while (length && isspace((unsigned char)line[length - 1]))
        line[--length] = '\0';
    size_t start = strspn(line, " \t");
    memmove(line, line + start, length - start + 1);
    return 1;
}

int choice(const char *prompt)
{
    char line[256];
    if (!read_line(prompt, line) || !line[0] || line[1])
        return 0;
    return tolower((unsigned char)line[0]);
}

int read_roll(void)
{
    char line[256], *end;
    if (!read_line("Roll number: ", line))
        return 0;
    errno = 0;
    long number = strtol(line, &end, 10);
    if (errno || *end || number < 1 || number > INT_MAX)
    {
        puts("Enter a positive roll number.");
        return 0;
    }
    return (int)number;
}

int read_name(char name[50])
{
    char line[256];
    if (!read_line("Name: ", line))
        return 0;
    if (!line[0] || strlen(line) >= 50)
    {
        puts("Enter a name of 1 to 49 characters.");
        return 0;
    }
    strcpy(name, line);
    return 1;
}

int read_percentage(float *percentage)
{
    char line[256], *end;
    if (!read_line("Percentage: ", line))
        return 0;
    float value = strtof(line, &end);
    if (end == line || *end || !(value >= 0 && value <= 100))
    {
        puts("Enter a percentage from 0 to 100.");
        return 0;
    }
    *percentage = value;
    return 1;
}

