# C Student Record Management System

Console-based Student Record Management System written in C using a singly linked list and text file storage (`student.txt`).

## Project Details

- Author: Sanjay N (V26OE1S1)
- Language: C (Linux `cc` compiler and `Makefile`)
- Data Structure: Singly linked list (`ST`)
- Storage: Text file (`src/student.txt`), loaded automatically on startup

## Features

All menu options work with both uppercase and lowercase letters:

- [A] Add New Student Record: Auto-generates roll number starting from 101, reads name and percentage (0 to 100), and asks whether to add more (`y/n`).
- [D] Delete Student Record: Delete by roll number or case-insensitive name with Y/N confirmation.
- [M] Modify Student Record: Search by roll number or name and update name or percentage with Y/N confirmation.
- [S] Show All Student Records: Displays all records in a table with total count.
- [T] Sort Student Records: Displays records sorted by name (A to Z) or percentage (highest first) without changing the stored list.
- [R] Reverse Student Records: Displays records in reverse order without changing the stored list.
- [V] Save Records: Saves all current records to `student.txt`.
- [E] Exit Program: Save and exit, exit without saving, or cancel; frees all allocated memory.

## Files

- `src/student.h` - Structure definition and function declarations
- `src/main.c` - Main menu loop, record count, and case-insensitive name compare
- `src/load_data.c` / `src/save_data.c` - Load and save `student.txt`
- `src/add_data.c` / `src/modify_data.c` / `src/delete_data.c` - Add, modify, and delete records
- `src/show_data.c` / `src/sort_data.c` / `src/reverse_data.c` - Display, sort, and reverse display
- `src/free_data.c` - Frees linked list memory
- `src/Makefile` - Build rules
- `src/student.txt` / `src/output.txt` - Saved records and sample run output

## Build and Run

```bash
cd src
make
./outfile
```
