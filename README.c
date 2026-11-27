# Library Management System Using C

## 1. Project Description
The Library Management System is a simple menu-driven C program designed to manage library books. It allows users to add, display, search, issue, and return books.

## 2. Project Objectives
- To manage library book records.
- To search books using their IDs.
- To issue and return books.
- To understand and apply basic C programming concepts.

## 3. Features
1. Add New Book
2. Display All Books
3. Search Book by ID
4. Issue Book
5. Return Book
6. Exit

## 4. Team Details
- Team Number:
- Batch:
- Member 1:
- Member 2:
- Member 3:

## 5. C Programming Concepts Used
- Structures
- Arrays
- Functions
- Loops
- Conditional Statements
- Switch Case
- Input and Output

## 6. Algorithm
1. Start the program.
2. Display the main menu.
3. Accept the user's choice.
4. Perform the selected operation.
5. Display the result.
6. Repeat until the user selects Exit.
7. Stop the program.

## 7. How to Compile and Run
1. Open Command Prompt in the folder containing the C file.
2. Compile using:

   `gcc Library_Management.c -o Library_Management.exe`

3. Run using:

   `Library_Management.exe`

## 8. Sample Test Cases

| Test Case | Input | Expected Output |
|---|---|---|
| Add Book | ID: 101, Name: C Programming, Author: Dennis Ritchie | Book added successfully! |
| Search Book | ID: 101 | Book details displayed |
| Issue Book | ID: 101 | Book issued successfully! |
| Return Book | ID: 101 | Book returned successfully! |
| Exit | Choice: 6 | Thank you for using the system! |

**Actual Results:** All five test cases produced the expected outputs during testing.

## 9. Limitations
- Maximum 100 books can be stored.
- Book records are not saved after closing the program.
- Student borrowing details are not recorded.

## 10. Conclusion
This project demonstrates how C programming can be used to create a simple Library Management System. It helps us understand structures, arrays, functions, loops, and conditional statements through a practical application.
