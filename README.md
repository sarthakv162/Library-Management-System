# Library Management System

## Overview
This Library Management System is implemented entirely using Data Structures and Algorithms (DSA) in C++.  
It simulates a real-world library environment for managing books, students, issuing/returning books, maintaining waiting lists, and transaction histories without using any database, purely relying on core DSA concepts.


## Data Structures Used

| Data Structure | Purpose |
|----------------|----------|
| Linked List | To store and manage dynamically issued books. |
| Stack | To maintain the transaction history (issue/return logs). |
| Queue | To manage the waiting list of students when a book is unavailable. |
| Binary Search Tree (BST) | To store and search books efficiently by their ID. |
| Hash Table | To store and access student details instantly using Student ID. |

---

## Features

- Add new books to the library  
- Register new students  
- Issue and return books  
- Maintain issue history (LIFO stack)  
- Manage student waiting list (FIFO queue)  
- Display all books, students, and transactions  
- Modular, menu-driven design using Object-Oriented Programming principles  

---

## Data Structures Mapping

| Functionality | Data Structure | Operations |
|----------------|----------------|-------------|
| Book storage and search | Binary Search Tree (BST) | Insert, Search, Inorder Traversal |
| Student management | Hash Table | Add, Lookup |
| Issued books list | Linked List | Insert, Display |
| Waiting list | Queue | Enqueue, Dequeue, Display |
| Transaction history | Stack | Push, Pop, Display |

---

## Technologies Used
- Language: C++  
- Concepts: Object-Oriented Programming, DSA (Linked List, Stack, Queue, BST, Hash Table)  
- Libraries: `<bits/stdc++.h>`, `<iostream>`, `<string>`, `<unordered_map>`, `<queue>`, `<vector>`  

---

## How to Run

### Step 1: Clone or Download
```bash
git clone https://github.com/yourusername/library-management-dsa.git
cd library-management-dsa
````

### Step 2: Compile

```bash
g++ library.cpp -o library
```

### Step 3: Run

```bash
./library
```

---

## Menu Options

```
========== LIBRARY MANAGEMENT SYSTEM ==========
1. Add Book
2. Register Student
3. Issue Book
4. Return Book
5. Add to Waiting List
6. Show All Books
7. Show All Students
8. Show Issued Books
9. Show Waiting List
10. Show Transaction History
0. Exit
```

---

## Example Run

```
Enter choice: 1
Enter Book ID: 101
Enter Book Title: Data Structures in C++
Book 'Data Structures in C++' added successfully.

Enter choice: 2
Enter Student ID: 1
Enter Student Name: Alice
Student 'Alice' registered successfully.

Enter choice: 3
Enter Book ID: 101
Enter Student ID: 1
Book 'Data Structures in C++' issued to Alice

Enter choice: 4
Enter Book Title to Return: Data Structures in C++
Book 'Data Structures in C++' returned successfully.

Enter choice: 10
Transaction History:
Returned 'Data Structures in C++'
Issued 'Data Structures in C++' to Alice
```

---

## File Structure

```
Library-Management-System/
│
├── library.cpp           # Main program file
├── README.md             # Documentation
└── (optional) data/      # For file-handling support (future enhancement)
```

---

## Future Enhancements

* Add file handling for persistent data storage
* Implement search by title or student name
* Add book availability tracking
* Build GUI or web-based interface using Qt or React

---

## Author

**Sarthak Verma**
Email: [Mail](mailto:sarthak16.verma2005@gmail.com)
GitHub: [Github](https://github.com/sarthakv162)

