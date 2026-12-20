# Library-MenagmentSystem

A simple console-based library application developed in C++.

## Features
- Add, display, and search books
- Register, display, and search members
- Borrow and return books
- Display currently borrowed books
- Automatically save data in text files

## Requirements
- A C++ compiler (C++11 or newer)

## Compile
Run this command from the project root folder:

```bash
g++ -std=c++11 main.cpp books.cpp members.cpp borrowing.cpp return.cpp storage.cpp -o library.exe
```

## Run
On Windows:

```bash
./library.exe
```

On macOS/Linux:

```bash
library.exe
```

## Data files
The application automatically creates and updates `books.txt`, `members.txt`, and `loans.txt` in the current working directory. Keep these files in the same project folder when moving or backing up the application.

## Contribution workflow
1. Create a feature branch.
2. Implement your assigned feature.
3. Compile and test the application.
4. Commit and push your changes.
5. Open a Pull Request for review before merging into `main`.

## Team modules
- Book management: `books.h`, `books.cpp`
- Member management: `members.h`, `members.cpp`
- Borrowing: `loans.h`, `borrowing.cpp`
- Returning: `loans.h`, `returning.cpp`
- Data persistence: `storage.h`, `storage.cpp`
- Application menu and integration: `main.cpp`
