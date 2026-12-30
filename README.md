# Inverted Search Engine Using C

## Project Overview

An Inverted Search Engine is a file-indexing system that helps users search for specific words across multiple text files efficiently.

This project implements an Inverted Search Engine using C programming and Data Structures. It uses a **Hash Table combined with Linked Lists** to create and maintain an index of words found in multiple files.

Instead of searching through every file repeatedly, the project creates an inverted index that stores each unique word along with the files in which it appears and its frequency of occurrence.

The system supports database creation, word searching, database display, database updating, and saving the database to a file.

## Objectives

- To understand the working principle of an inverted index.
- To implement an efficient word-searching mechanism.
- To use Hash Tables for indexing words.
- To implement Linked Lists for storing file-related information.
- To understand file handling and database management in C.
- To improve knowledge of pointers and dynamic memory allocation.

## Technologies Used

- **Programming Language:** C
- **Data Structures:** Hash Table and Linked Lists
- **Compiler:** GCC
- **Concepts:** Pointers, Structures, Dynamic Memory Allocation, File Handling, String Manipulation

## Data Structures Used

### 1. Hash Table

A Hash Table is used to organize unique words into different index locations using a hash function.

- Each word is assigned to a hash index.
- Helps organize and retrieve indexed words.
- Reduces the need for repeated sequential file searching.
- Handles collisions using linked lists.

### 2. Linked Lists

Linked Lists are used to maintain information associated with each indexed word.

The database stores:
- The indexed word.
- The file names containing that word.
- The frequency of occurrence in each file.

This allows multiple files and their corresponding word frequencies to be associated with a single indexed word.

## Key Features

### 1. Create Database

- Reads multiple text files.
- Extracts words from each file.
- Calculates hash indices for words.
- Stores unique words in the hash table.
- Maintains file names and word frequencies using linked lists.

### 2. Search Word

- Accepts a word from the user.
- Calculates its hash index.
- Searches for the word in the corresponding hash table entry.
- Displays the files containing the word and their occurrence counts.

### 3. Display Database

- Displays the complete inverted index.
- Shows indexed words.
- Displays associated file names.
- Displays the frequency of each word in different files.

### 4. Update Database

- Allows additional files to be processed.
- Extracts words from the new files.
- Updates existing word entries.
- Adds new words to the database.
- Maintains word frequencies.

### 5. Save Database

- Saves the created database into a file.
- Preserves indexed words and their associated file information.
- Allows the saved database to be reused later, depending on the loading implementation.

## Working Principle

The project follows these steps:

1. Accept multiple text files as input.
2. Read the contents of each file.
3. Extract individual words.
4. Apply a hash function to calculate the index for each word.
5. Store unique words in the hash table.
6. Maintain file names and word frequencies using linked lists.
7. Allow users to search for specific words.
8. Display the complete database.
9. Update the database with additional files.
10. Save the database for future use.

## Project Workflow

```text
             START
               |
        Read Input Files
               |
        Create Database
               |
       Extract Words
               |
        Apply Hash Function
               |
        Store in Hash Table
               |
      Maintain Linked Lists
               |
         Main Menu
               |
    +----------+----------+
    |          |          |
  Search    Display     Update
    |          |          |
    +----------+----------+
               |
          Save Database
               |
              EXIT
```

## Challenges Faced

During the development of this project, I encountered several challenges:

- **Hash Function Implementation:** Designing a suitable hash function to distribute words across the hash table.
- **Collision Handling:** Managing multiple words that map to the same hash index using linked lists.
- **Duplicate Word Management:** Identifying repeated words and updating their occurrence counts instead of creating duplicate entries.
- **Multiple File Management:** Maintaining word frequencies separately for different input files.
- **Database Updating:** Adding new files while preserving previously indexed information.
- **Memory Management:** Dynamically allocating and freeing memory for hash table entries and linked list nodes.
- **File Handling:** Reading multiple input files and saving database information correctly.

## Learning Outcomes

Through this project, I gained practical experience in:

- C programming and modular programming.
- Hash Table implementation.
- Singly Linked List implementation.
- Hash functions and collision handling.
- File handling using standard C library functions.
- Structures and pointers.
- Dynamic memory allocation using `malloc()` and `free()`.
- String manipulation and word processing.
- Database creation and updating.
- Problem-solving and algorithm development.

## Future Enhancements

- Implement case-insensitive searching.
- Support phrase-based searching.
- Improve search performance for large datasets.
- Add support for additional document formats.
- Implement advanced search operations.
- Improve database persistence and recovery.

## Author

**Vicky Kumar**

C Programming | Data Structures | Embedded Systems | Firmware Development

## Acknowledgement

This project was developed as part of my C Programming and Data Structures learning journey at **Emertxe Information Technology**.

---

*This project demonstrates the practical application of Hash Tables, Linked Lists, and file handling to build an efficient text-searching and indexing system using C.*
