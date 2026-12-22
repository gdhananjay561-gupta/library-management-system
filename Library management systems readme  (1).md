# 📚 Library Management System

### A Data Structures and Database-Driven Library Management System Using C and MySQL

![Language](https://img.shields.io/badge/Language-C-blue)
![Database](https://img.shields.io/badge/Database-MySQL-orange)
![Data Structures](https://img.shields.io/badge/Data%20Structures-BST%20%7C%20Queue%20%7C%20Array-green)
![Algorithm](https://img.shields.io/badge/Algorithm-Merge%20Sort-purple)
![Project](https://img.shields.io/badge/Project-Academic%20Project-brightgreen)

---

## 📌 Table of Contents

1. [Project Overview](#-project-overview)
2. [Problem Statement](#-problem-statement)
3. [Project Objectives](#-project-objectives)
4. [Key Features](#-key-features)
5. [Data Structures and Algorithms](#-data-structures-and-algorithms)
6. [System Architecture](#-system-architecture)
7. [Database Design](#-database-design)
8. [Project Structure](#-project-structure)
9. [Technology Stack](#-technology-stack)
10. [Installation and Setup](#-installation-and-setup)
11. [Compilation and Execution](#-compilation-and-execution)
12. [How the System Works](#-how-the-system-works)
13. [Testing](#-testing)
14. [Team Members](#-team-members)
15. [Future Enhancements](#-future-enhancements)
16. [Contributing](#-contributing)
17. [Acknowledgements](#-acknowledgements)

---

## 📖 Project Overview

The **Library Management System** is a console-based application developed using the C programming language and MySQL database.

The main purpose of this project is to automate basic library operations such as managing books, registering members, issuing books, returning books, and handling book reservations.

This project demonstrates the practical implementation of Data Structures and Algorithms (DSA) in a real-world application.

The system uses:

- **Binary Search Tree (BST):** To organize and search books using their unique Book ID.
- **Linked Queue:** To manage book reservations according to the First-In-First-Out (FIFO) principle.
- **Array:** To store and manage library members.
- **Merge Sort:** To display books alphabetically by title or author.
- **MySQL:** To store and maintain permanent records of books, members, issues, and reservations.

The application combines in-memory data structures with database storage to provide efficient operations and persistent data management.

---

## 🎯 Problem Statement

Traditional library management can become difficult when handling multiple books, members, book availability, and reservation requests.

The main challenges include:

- Managing a large collection of books.
- Searching for books efficiently.
- Tracking available and issued copies.
- Handling multiple reservation requests fairly.
- Maintaining accurate member and issue records.
- Displaying books in alphabetical order.
- Preserving records even after restarting the application.

This project addresses these challenges by implementing appropriate data structures and integrating them with a MySQL database.

---

## 🎯 Project Objectives

1. Develop a structured library management application using C.
2. Implement a Binary Search Tree for book management.
3. Implement a Linked Queue for book reservation management.
4. Use arrays to maintain member information.
5. Implement Merge Sort to arrange books alphabetically.
6. Integrate C with MySQL for permanent data storage.
7. Maintain accurate book availability and issue records.
8. Implement FIFO-based reservation management.
9. Improve practical understanding of Data Structures and Algorithms.

---

## 🚀 Key Features

### 1. Book Management

- Add new books with unique Book IDs.
- Store book title and author information.
- Maintain total and available copies.
- Search books using Book ID.
- Delete books when no copies are issued and no reservations are pending.
- Display book information.

### 2. Member Management

- Register new library members.
- Maintain unique Member IDs.
- Store member name and phone number.
- Display all registered members.
- Search member information using Member ID.

### 3. Book Issue Management

- Issue available books to registered members.
- Automatically update available book copies.
- Maintain issue records in MySQL.
- Prevent issuing unavailable copies.

### 4. Book Reservation Management

- Allow members to reserve books when no copy is available.
- Maintain a separate linked queue for every book.
- Follow FIFO (First-In-First-Out).
- Display reservation position.
- Automatically issue returned books to the next waiting member.

### 5. Book Return Management

- Return previously issued books.
- Check whether any member is waiting for the book.
- Automatically issue the returned copy to the first waiting member.
- Increase available copies when no reservation exists.
- Update issue and reservation records in MySQL.

### 6. Sorting and Display

- Display books alphabetically by title.
- Display books alphabetically by author.
- Use Merge Sort for efficient sorting.
- Display reservation queues.
- Display books currently issued to a particular member.

### 7. Fine Management (Extra Feature)

- Calculate fines for books returned after the permitted 14-day period.
- Fine rate: ₹2 per additional day.
- Display the calculated fine to the user.

---

## 🧠 Data Structures and Algorithms

This project uses four important Data Structures and Algorithms.

| Data Structure / Algorithm | Application |
|---|---|
| Binary Search Tree 
| Book management |
| Linked Queue | ->|Book reservations |
| Array | Member management |
| Merge Sort | Sorting books |

### 1. Binary Search Tree (BST)

A Binary Search Tree stores books using their unique Book ID as the key.

Each book node contains:

- Book ID
- Book title
- Author name
- Total copies
- Available copies
- Reservation queue pointers
- Left child pointer
- Right child pointer

**Why BST?**

- Efficient searching by Book ID.
- Organized storage of book records.
- Supports insertion, searching, and deletion.
- Average search and insertion complexity is O(log n) for a reasonably balanced tree.

Note: In the worst case, an unbalanced BST can take O(n) time.

### 2. Linked Queue

Every book node maintains its own linked queue for reservation requests.

**Why Linked Queue?**

- Follows FIFO order.
- The first member to reserve receives the book first.
- Supports dynamic memory allocation.
- Enqueue and dequeue operations take O(1) time.

**Example:**

Suppose Book ID 101 has only one copy.

| Member | Action |
|---|---|
| M1 | Gets the book |
| M2 | Joins reservation queue |
| M3 | Joins reservation queue |

Reservation Queue:

`FRONT → M2 → M3 → REAR`

When M1 returns the book, it is automatically issued to M2.

The updated queue becomes:

`FRONT → M3 → REAR`

### 3. Array of Members

An array is used to store registered member information.

**Why Array?**

- Simple member management.
- Easy to add new members.
- Suitable for a fixed maximum capacity.
- Member searching can be performed using linear search.

Maximum member capacity: 200.

### 4. Merge Sort

Merge Sort is used to display books alphabetically by title or author.

**Working:**

1. Traverse the BST using inorder traversal.
2. Store book pointers in an array.
3. Divide the array into smaller parts.
4. Sort the elements using Merge Sort.
5. Compare titles or authors using `strcmp()`.
6. Merge the sorted parts.
7. Display the final sorted book list.

**Time Complexity:** O(n log n)

---

## 🏗️ System Architecture

The application follows a modular architecture to separate different operations.

```text
             LIBRARY MANAGEMENT SYSTEM
                       |
              Main Menu / Dashboard
                       |
       +---------------+---------------+
       |               |               |
   Book Module    Member Module    Issue Module
       |               |               |
      BST            Array         Book Issue
       |               |               |
       +---------------+---------------+
                       |
                Reservation Module
                       |
                  Linked Queue
                       |
                Sorting Module
                       |
                   Merge Sort
                       |
                 MySQL Database
                       |
       +---------------+---------------+
       |               |               |
     Books          Members          Issues
                                       |
                                  Reservations
```

### Main Modules

| Module | Responsibility |
|---|---|
| Book Management | Add, search, delete and display books |
| Member Management | Register and display members |
| Issue Management | Issue and return books |
| Reservation Management | Manage reservation queues |
| Sorting Module | Sort books by title and author |
| Database Module | Store and retrieve permanent records |
| Main Module | Control the application menu |

---

## 🗄️ Database Design

The project uses MySQL to maintain permanent records.

**Database Name:** `library_db`

### 1. Books Table

Stores book information.

| Column | Data Type | Description |
|---|---|---|
| book_id | INT | Primary key |
| title | VARCHAR(100) | Book title |
| author | VARCHAR(50) | Author name |
| total_copies | INT | Total copies |
| available_copies | INT | Available copies |

### 2. Members Table

Stores registered member information.

| Column | Data Type | Description |
|---|---|---|
| member_id | INT | Primary key |
| name | VARCHAR(50) | Member name |
| phone | VARCHAR(10) | Contact number |

### 3. Issues Table

Maintains book issue and return records.

| Column | Data Type | Description |
|---|---|---|
| issue_id | INT | Primary key, auto increment |
| book_id | INT | Foreign key |
| member_id | INT | Foreign key |
| issue_date | DATE | Issue date |
| return_date | DATE | Return date; NULL if not returned |

### 4. Reservations Table

Maintains book reservation records.

| Column | Data Type | Description |
|---|---|---|
| res_id | INT | Primary key, auto increment |
| book_id | INT | Foreign key |
| member_id | INT | Foreign key |

Reservation order is maintained using `res_id`. Smaller reservation IDs represent earlier reservations.

### Database Relationships

- One book can have multiple issue records.
- One member can issue multiple books.
- One book can have multiple reservation records.
- One member can reserve multiple books.

### Database Synchronization

The application maintains synchronization between MySQL and in-memory data structures.

**When the application starts:**

1. Load books from the Books table into the BST.
2. Load members from the Members table into the member array.
3. Retrieve reservation records ordered by `res_id`.
4. Rebuild the linked reservation queues for each book.

**When a book is issued or returned:**

- Update the relevant database records.
- Update the corresponding BST book information.
- Update the reservation queue when necessary.

Database transactions should be used for related operations to maintain consistency if an operation fails.

---

## 📂 Project Structure

The following is the recommended project directory structure:

```text
Library-Management-System/
│
├── src/
│   ├── main.c
│   ├── book.c
│   ├── member.c
│   ├── issue.c
│   ├── reservation.c
│   ├── sorting.c
│   └── database.c
│
├── include/
│   ├── book.h
│   ├── member.h
│   ├── issue.h
│   ├── reservation.h
│   ├── sorting.h
│   └── database.h
│
├── database/
│   └── database.sql
│
├── screenshots/
│   ├── main-menu.png
│   ├── book-management.png
│   ├── member-management.png
│   ├── issue-management.png
│   ├── reservation-queue.png
│   └── sorted-books.png
│
├── docs/
│   ├── project-documentation.md
│   └── testing.md
│
├── .gitignore
└── README.md
```

*Note: This is the recommended structure. Update filenames and folders to match the actual repository.*

---

## 💻 Technology Stack

| Technology | Purpose |
|---|---|
| C Programming | Application development |
| MySQL | Database management |
| MySQL Connector/C | C and MySQL connectivity |
| GCC | Compilation |
| Visual Studio Code | Development environment |
| Git | Version control |
| GitHub | Source code hosting and collaboration |

---

## ⚙️ Installation and Setup

Follow these steps to run the project on your local computer.

### Prerequisites

Install the following software:

1. GCC Compiler
2. MySQL Server
3. MySQL Workbench
4. MySQL Connector/C
5. Visual Studio Code
6. Git

### Step 1: Clone the Repository

```bash
git clone <YOUR_GITHUB_REPOSITORY_URL>
```

Navigate to the project folder:

```bash
cd Library-Management-System
```

### Step 2: Create the Database

Open MySQL Workbench and execute the SQL file:

```sql
SOURCE path/to/database/database.sql;
```

Alternatively, open `database.sql` in MySQL Workbench and execute the script.

Verify the database:

```sql
SHOW DATABASES;
USE library_db;
SHOW TABLES;
```

### Step 3: Configure Database Connection

Update the database connection details in the database configuration module.

Example:

```c
MYSQL *conn = mysql_init(NULL);

if (conn == NULL ||
    mysql_real_connect(conn, "127.0.0.1", "username", "password",
                       "library_db", 3306, NULL, 0) == NULL) {
    fprintf(stderr, "Database connection failed: %s\n",
            conn ? mysql_error(conn) : "mysql_init failed");
    if (conn != NULL) {
        mysql_close(conn);
    }
    return;
}

```

**Important:** Replace the password with your local MySQL password. Do not upload actual database credentials to GitHub.

---

## ▶️ Compilation and Execution

### Windows (GCC)

Compile the project using the MySQL Connector/C include and library paths configured on your system.

Example command:

```bash
gcc src/*.c -I"C:/Program Files/MySQL/MySQL Server 8.0/include" -L"C:/Program Files/MySQL/MySQL Server 8.0/lib" -o library.exe -lmysql
```

Run:

```bash
library.exe
```

The paths above are examples and must match your actual MySQL installation.

### macOS / Linux

Example compilation command:

```bash
gcc src/*.c -o library -I/usr/include/mysql -L/usr/lib -lmysqlclient
```

Run:

```bash
./library
```

*Note: MySQL Connector/C paths and library names may vary depending on the operating system and installation method.*

---

## 🔄 How the System Works

### Book Issue Process

1. Enter the Book ID.
2. Search for the book in the BST.
3. Check available copies.
4. If a copy is available, issue it to the member.
5. Decrease available copies by one.
6. Save the issue record in MySQL.

### Book Reservation Process

1. Search for the requested book.
2. Check whether any copy is available.
3. If no copy is available, create a reservation node.
4. Add the member to that book's linked queue.
5. Print the member's reservation position.
6. Save the reservation record in MySQL.

### Book Return Process

1. Enter the Book ID and Member ID.
2. Validate the active issue record.
3. Check the book's reservation queue.
4. If a member is waiting, dequeue the first member.
5. Issue the returned copy directly to that member.
6. Otherwise, increase the available copy count.
7. Update the issue and reservation records in MySQL.

### Book Deletion Process

A book can only be deleted when:

- No copy is currently issued.
- No member is waiting in its reservation queue.

If either condition is not satisfied, deletion is rejected.

---

## 🧪 Testing

The following test cases are used to verify the correctness of the system.

| Test Case | Expected Result |
|---|---|
| Add a new book | Book added successfully |
| Add duplicate Book ID | Duplicate ID rejected |
| Search existing book | Correct book details displayed |
| Search unavailable Book ID | Book not found |
| Delete a book with an issued copy | Deletion refused |
| Delete a book with pending reservations | Deletion refused |
| Register a member | Member registered successfully |
| Issue an available book | Book issued successfully |
| Issue an unavailable book | Member added to reservation queue |
| Return a reserved book | Automatically issued to first waiting member |
| Return a book without reservations | Available copies increased |
| Sort books by title | Alphabetical order displayed |
| Sort books by author | Alphabetical order displayed |
| Restart the application | Books, members and reservations restored |

### Important Reservation Test

Suppose Book ID 101 has only one copy.

| Operation | Expected Result |
|---|---|
| M1 requests the book | Book issued to M1 |
| M2 requests the book | M2 joins queue at position 1 |
| M3 requests the book | M3 joins queue at position 2 |
| M1 returns the book | Book automatically issued to M2 |
| M2 returns the book | Book automatically issued to M3 |

### Persistence Test

1. Add books and members.
2. Create reservation requests.
3. Close the application.
4. Restart the application.
5. Verify that all records and reservation order are restored correctly.

---

## 👥 Team Members

**Group:** 5

| Sr. No. | Member Name | GitHub Username | Responsibility |
|---|---|---|---|
| 1 | [Harsh kokare] | ['BlizzHBK'] | [Main management(team leader)] |
| 2 | [Dhananjay Gupta] | ['dhananjay561-gupta'] | [Binary search tree(BST),documentation and readme file] |
| 3 | [Abijit Jadhav] | ['Abhi123-2!'] | [Book management] |
| 4 | [Harsh Jaiswal] | ['Harshjaiswal2006'] | [REversation queue] |
| 5 | [Pankaj kumhar] | [Kumhaarpankaj52-hub] | [member management] |
| 6 | [Parth Raut] | [parthraut8185] | [Mergesort algorithm] |

### Team Responsibilities

Each team member contributes to different parts of the project, including:

- Book management and BST implementation.
- Member management and array operations.
- Issue and return management.
- Reservation queue implementation.
- Merge Sort implementation.
- MySQL integration, testing and documentation.

*Update the responsibilities according to the actual work assigned to each team member.*

---

## 🔮 Future Enhancements

The following features can be added in future versions:

- Graphical User Interface (GUI).
- Admin and member login authentication.
- Advanced book searching by title, author and category.
- Book availability reports.
- Automated fine calculation and payment tracking.
- Book borrowing history.
- Export library reports to PDF or Excel.
- Email or SMS notifications for reservation availability.
- Improved search performance using a self-balancing BST.

---

## 🤝 Contributing

Contributions and suggestions are welcome.

To contribute:

1. Fork the repository.
2. Create a new branch.

```bash
git checkout -b feature/new-feature
```

3. Make the required changes.
4. Commit your changes.

```bash
git add .
git commit -m "Add new feature"
```

5. Push the branch.

```bash
git push origin feature/new-feature
```

6. Create a Pull Request on GitHub.

Please maintain readable code, meaningful function names, proper comments, and modular programming practices.

---

## 🙏 Acknowledgements

We would like to express our gratitude to our faculty members and project guide for their guidance and support throughout the development of this project.

We also acknowledge the learning resources and documentation that helped us understand Data Structures, Algorithms, C programming, and MySQL integration.

