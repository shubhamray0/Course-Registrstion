# 🎓 College Course Registration System

A menu-driven **College Course Registration System written in C** that allows users to manage student information and their major and minor course registrations.

This project demonstrates the use of **structures, functions, pointers, dynamic memory allocation, arrays, string handling, validation, and CRUD operations** in the C programming language.

## ✨ Features

- 🧑‍🎓 **Student Registration** – Add new student records.
- 📋 **Student Record Management** – Store student ID, name, program, branch, academic year, and semester.
- 📚 **Major Course Registration** – Register multiple major courses.
- 📖 **Minor Course Registration** – Register multiple minor courses.
- 🔍 **Search Student** – Find a student using their unique ID.
- ✏️ **Edit Student Details** – Update student information without changing their ID.
- 📊 **Credit Calculation** – Automatically calculate total credits for major and minor courses.
- 🛡️ **Input Validation** – Validate student IDs, academic year, semester, number of courses, and credits.
- 💾 **Dynamic Memory Allocation** – Allocate memory dynamically for student records.
- 🖥️ **Menu-Driven Interface** – Simple and interactive console-based system.

## 🛠️ Technologies Used

- **Language:** C
- **Libraries:**
  - `stdio.h`
  - `string.h`
  - `ctype.h`
  - `stdlib.h`

## 📋 System Requirements

- C compiler (GCC recommended)
- Windows / Linux / macOS
- Terminal or command prompt

## 🚀 How to Run

### 1. Clone the repository

```bash
git clone https://github.com/your-username/college-course-registration.git
```

### 2. Navigate to the project directory

```bash
cd college-course-registration
```

### 3. Compile the program

```bash
gcc college_course_registration.c -o registration
```

### 4. Run the program

**Windows:**

```bash
registration.exe
```

**Linux / macOS:**

```bash
./registration
```

## 🧑‍💻 How It Works

1. Enter the maximum number of students the system can store.
2. Enter the initial number of students.
3. Provide each student's information:
   - Student ID (2 letters followed by 11 digits)
   - Name
   - Program
   - Branch
   - Academic year (1–4)
   - Semester (1–2)
4. Enter major and minor course details:
   - Course ID
   - Course name
   - Credits
5. Use the main menu to manage student records.

## 📌 Main Menu

```text
========== MAIN MENU ==========

1. Enter student details (add a new student)
2. Display all student records
3. Search student by ID
4. Edit student by ID
5. Exit
```

## 📁 Project Structure

```text
college-course-registration/
│
├── college_course_registration.c
└── README.md
```

## 📚 Concepts Demonstrated

- Structures (`struct`)
- Functions
- Pointers
- Arrays
- Dynamic Memory Allocation (`malloc`, `free`)
- String Handling
- Input Validation
- Loops and Conditional Statements
- Searching
- Modular Programming

## 🔮 Future Improvements

- Save student records to files for permanent storage.
- Prevent duplicate student IDs.
- Add course availability and seat limits.
- Add course dropping functionality.
- Improve input validation and error handling.
- Add a graphical user interface.

## 👨‍💻 Author

Developed as a C programming project to practice fundamental programming concepts and build a student course management system.

---

⭐ If you find this project useful, feel free to explore or improve it.
