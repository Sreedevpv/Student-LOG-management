#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

typedef struct student
{
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
} SLL;

void add(SLL **head);
void show(SLL *head);
void del(SLL **head);
int roll(SLL *head);
void mod(SLL **head);
SLL *find_student(SLL *head, int by);
int save(SLL *head);
int load(SLL **head);
void sort(SLL **head);
void reverse(SLL **head);
void delete_all(SLL **head);
int choice(const char *prompt);
int read_roll(void);
int read_name(char name[50]);
int read_percentage(float *percentage);

#endif

