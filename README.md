# Library Management System

A simple console-based Library Management System built in C++. It allows users to add, view, search, and sort book records, along with basic price statistics — all through an easy-to-use menu.

## Features

- **Add Book** — Store Book ID, Name, Author, and Price
- **Display All Books** — View all records in a tabular format
- **Linear Search** — Search a book by ID (sequential search)
- **Sort Books** — Sort all records by Book ID (Bubble Sort)
- **Binary Search** — Fast search by ID (requires sorted data)
- **Most Expensive Book** — Displays the highest-priced book
- **Cheapest Book** — Displays the lowest-priced book
- **Average Book Price** — Calculates the average price of all books
- **Exit** — Cleanly exit the program

## Tech Stack

- **Language:** C++
- **Concepts used:** Arrays, Loops, Switch-case, Functions, Bubble Sort, Linear & Binary Search

## How to Run

1. Clone the repository
2. Compile the code using g++
3. Run the generated executable file

## Usage

When you run the program, you'll see a menu like this:

![Menu](Images/Menu.png)

### Adding a Book

Enter the book's name, author, ID, and price to add it to the system.

![Add Book](Images/Add-Book.png)

### Displaying All Books

View every book currently stored, in a clean tabular format.

![Display All Books](Images/Display-All.png)

### Searching for a Book

Search linearly or with binary search (after sorting) using the Book ID.

![Search Book](Images/Search-Book.png)

### Viewing Price Statistics

Check the most expensive book, cheapest book, and average price across all records.

![Statistics](Images/Statistics.png)

## Limitations

- Maximum of 50 books can be stored
- Data is not saved between sessions

## Author

Hafiz Khizer Munir
