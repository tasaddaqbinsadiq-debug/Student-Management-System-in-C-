# Student Management System

This C++ console exercise uses a `Student` struct and a vector to keep track of names, IDs and GPAs. Records live in memory and disappear when the program exits.

## Build and run

```sh
g++ -std=c++17 -Wall -Wextra main.cpp -o students
./students
```

In Windows PowerShell, use `./students.exe`. The source file is [main.cpp](main.cpp).

## Try it

Enter the following lines to add two students, display them and exit.

```text
1
"Ali Khan" 101 3.5
1
Sara 102 3.8
2
3
```

The display shows `101 Ali Khan 3.5` and `102 Sara 3.8`. Use quotes around names containing spaces. Each ID must be a unique positive integer. GPA must be finite and non-negative. The program does not assume a particular grading scale.
