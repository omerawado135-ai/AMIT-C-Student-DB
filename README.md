# AMIT C Student Database Project

A simple C-based student database management system built as part of the AMIT C Programming course. The program stores and manages student records (ID, year, and grades for 3 courses) using modular programming principles.

## 📹 Demo Video

Watch the project demonstration here: [AMIT C Programming Project - Demo Video](https://youtu.be/72ZDKyfYnUY)

## 📁 Project Structure

| File | Description |
|------|--------------|
| `STD.h` | Standard data type definitions (`uint8`, `int8`, `uint16`, `int16`, `uint32`, `int32`, `bool`) |
| `SDB.h` | Function declarations and the `SimpleDb` struct definition |
| `SDB.c` | Implementation of the database core functions |
| `SDBAPP.c` | Application layer with the main menu loop and user interaction logic |
| `main.c` | Entry point that calls `SDB_APP()` to start the program |

## ⚙️ Features

The database supports a **minimum of 3** and **maximum of 10** student records, each containing:
- Student ID
- Student year
- Course 1 ID & grade
- Course 2 ID & grade
- Course 3 ID & grade

### Available Functions

- **`SDB_IsFull()`** – Checks whether the database has reached its maximum capacity.
- **`SDB_GetUsedSize()`** – Returns the number of students currently stored.
- **`SDB_AddEntry()`** – Prompts the user for student data and adds a new entry.
- **`SDB_DeleteEntry(uint32 id)`** – Deletes a student record by ID.
- **`SDB_ReadEntry(uint32 id)`** – Searches for and displays a student's data by ID.
- **`SDB_GetList(uint8 *count, uint32 *list)`** – Retrieves the count and list of all stored student IDs.
- **`SDB_IsIdExist(uint32 id)`** – Checks whether a given ID exists in the database.

### Menu Options (via `SDB_APP()`)

1. Add entry
2. Get used size in database
3. Read student data
4. Get the list of all student IDs
5. Check if an ID exists
6. Delete student data
7. Check if the database is full
0. Exit

## 🛠️ How to Run

```bash
gcc main.c SDB.c SDBAPP.c -o student_db
./student_db
```

## 📝 Notes

- The project follows a **modular programming** structure, separating declarations (`.h`) from implementations (`.c`).
- Every function is documented with comments explaining its logic and design choices.
