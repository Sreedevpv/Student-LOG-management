#include "student.h"

int main(void)
{
    SLL *head = NULL;
    if (!load(&head))
    {
        puts("Could not load student.dat. Check the file before restarting.");
        delete_all(&head);
        return 1;
    }

    while (!feof(stdin) && !ferror(stdin))
    {
        puts("\n******** STUDENT RECORD MENU *********\n"
             "a/A : Add new record\n"
             "d/D : Delete a record\n"
             "s/S : Show the list\n"
             "m/M : Modify a record\n"
             "v/V : Save records\n"
             "e/E : Exit\n"
             "t/T : Sort the list\n"
             "l/L : Delete all the records\n"
             "r/R : Reverse the list\n"
             "**************************************");
        switch (choice("Enter your option: "))
        {
            case 'a': add(&head); break;
            case 's': show(head); break;
            case 'd': del(&head); break;
            case 'm': mod(&head); break;
            case 'v': save(head); break;
            case 't': sort(&head); break;
            case 'r': reverse(&head); show(head); break;
            case 'l':
                delete_all(&head);
                puts("All records deleted from memory.");
                break;
            case 'e':
            {
                int option = choice("S/s : Save and exit\nE/e : Exit without saving\nOption: ");
                if (option == 'e' || (option == 's' && save(head)))
                {
                    delete_all(&head);
                    return 0;
                }
                if (option != 's') puts("Invalid exit option.");
                break;
            }
            default: puts("Invalid option.");
        }
    }
    delete_all(&head);
    return 0;
}

