# Student Information System (SIS)

A console program written in **C** that stores student records in a file. You can add new students, show all students in a table, and search for a student by ID.

---

## Features

| Menu option | Status | What it does |
|---|---|---|
| 1. Add Student | Working | Takes ID, name, class, city, email and phone number, then saves the record to the file |
| 2. Show Student | Working | Shows every saved record in a neat table |
| 3. Search Student | Working | Finds a student by ID (capital and small letters are treated the same) |
| 4. Modify Student | Not done yet | Menu option exists, but the code is empty |
| 5. Delete Student | Not done yet | Menu option exists, but the code is empty |
| 6. Exit | Working | Closes the program |

---

## Student record

Every student is stored as one `struct SIS` with these fields:

| Field | Meaning | Maximum size |
|---|---|---|
| `S_ID` | Student ID | 10 characters |
| `S_NAME` | Student name | 25 characters |
| `S_CLAS` | Class | 15 characters |
| `S_CITY` | City | 15 characters |
| `S_EMAIL` | Email address | 25 characters |
| `S_PNO` | Phone number | 15 characters |

---

## How it works

- **Menu:** `MainModule()` clears the screen, prints the menu and reads one key with `getch()`, so you don't need to press Enter.
- **Saving data:** `addStudent()` writes the whole record to `STUD_INFO.txt` with `fwrite()`, in append mode (`"a+"`), so old records are kept.
- **Reading data:** `showStudent()` and `searchStudent()` read the records back one by one with `fread()`.
- **Searching:** `strcmpi()` compares the ID typed by the user with each saved ID without caring about capital letters.
- **Continue prompt:** after an option finishes, press `1` to return to the menu, or any other key to stop.

The data file is named `STUD_INFO.txt`, but it is a **binary file**, so opening it in Notepad shows unreadable characters. That is normal.

---

## Requirements

- **Windows**, because the program uses `conio.h` (`getch()`) and `system("cls")`.
- A C compiler that supports `conio.h`, such as **Turbo C++**, **Dev-C++** or **Code::Blocks** (with MinGW).

It will not compile on Linux or macOS without changes.

---

## How to compile and run

**Code::Blocks or Dev-C++**
1. Open `SIS.c`.
2. Press **F9** (Compile and Run).

**Command line with MinGW (gcc)**
```
gcc SIS.c -o SIS
SIS
```

The file `STUD_INFO.txt` is created in the same folder the first time you add a student.

---

## Sample output (Show Student)

```
Show Student Details

-----------------------------------------------------------------------------------------------------------
   STUD_ID             STUDENT_NAME     STUD_CLASS      STUD_CITY               STUD_EMAIL     STUD_PHONE
-----------------------------------------------------------------------------------------------------------
       101               Rajat Sharma        BCA 1        Ajmer        rajat@example.com     9876543210
-----------------------------------------------------------------------------------------------------------
```

---

## Known limitations

- **Modify and Delete are not written yet.** Choosing 4 or 5 only shows the "continue" question.
- **No length check.** Typing more characters than a field allows can crash the program or damage the data.
- **No duplicate ID check.** Two students can be saved with the same ID, and Search will show both.
- **Missing file.** If `STUD_INFO.txt` doesn't exist yet, Show and Search print "File Not Found" but then keep going and may crash. Add a student first.
- **Spaces are allowed.** Names and cities with spaces work, because input is read up to the end of the line.

---

## Ideas for improvement

- Write `modifyStudent()` and `deleteStudent()` (a delete usually copies all other records into a temporary file, then replaces the old file).
- Add a `return` after the "File Not Found" message in `showStudent()` and `searchStudent()`.
- Limit the input length, for example with `scanf("%9[^\n]", S.S_ID);`.
- Check for a repeated ID before saving.
- Use `int main()` instead of `void main()` to follow the standard.

---

## Author

Student project for the C programming assignment, BCA 1st Semester.
