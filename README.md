# Student Attendance Checker

## Description
This is a simple C program that calculates a student's attendance percentage and checks whether they meet the required attendance cutoff (default is 75%). It also checks for invalid inputs (such as zero total classes or attended classes greater than total classes) and lets you check multiple students in one run.

## Features
- Takes Roll Number, Total Classes Held, and Classes Attended as input.
- Calculates attendance percentage accurately with decimals.
- Shows whether the student is **Eligible** or has an **Attendance Shortage** (and by how much).
- Allows checking another student without restarting the program.

## How to Run
1. Save the code as `attendance.c`.
2. Compile it using a C compiler:
   `gcc attendance.c -o attendance`
3. Run the program:
   `./attendance` (or `attendance.exe` on Windows)
