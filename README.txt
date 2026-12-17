Student Record Management System

Open a terminal in the project folder.
Windows PowerShell: run .\student.exe
To rebuild in a Visual Studio Developer Command Prompt:
cl /std:c11 /D_CRT_SECURE_NO_WARNINGS stud_*.c /Fe:student.exe

Linux or macOS:
cc -std=c11 -Wall -Wextra stud_*.c -o student
./student

Enter one answer per line. Names can include spaces (49 bytes maximum).
Name searches and alphabetical sorting are case-sensitive.
Use V to save in student.dat in the current working directory.
E then S saves and exits. E then E discards changes since the last save.
L clears memory only. Saving afterward also clears the saved records.

