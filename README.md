# Dynamic-E-commerce-Cart-System
A Dynamic E-commerce Cart System built in C++. Showcases Object-Oriented Programming (OOP) and Data Structures &amp; Algorithms (DSA). Features a custom-built Singly Linked List using C++ Templates to manage cart operations, dynamic memory, and bill generation.

Project Overview
A terminal-based E-commerce/Grocery Cart System developed in C++. This project serves as a practical implementation of Object-Oriented Programming (OOP) principles and Data Structures & Algorithms (DSA). Instead of using standard libraries, it features a custom-built Singly Linked List leveraging C++ Templates to handle dynamic data storage efficiently.

Key Features
Dynamic Cart Management: Add new items, update quantities, and remove items dynamically without memory leakage.

Custom Data Structures: Built entirely on a custom, template-based Singly Linked List (LinkList.h & Node.h) for flexible memory allocation.

Real-time Bill Generation: Iterates through the linked list to calculate and generate a final itemized bill.

OOP Architecture: * Encapsulation: Secure data handling within the Item class.

Inheritance: The Cart class inherits from the core LinkList template class to extend functionality specifically for cart operations.

Core Technical Concepts Applied
Language: C++

Data Structures: Singly Linked List (Insertion, Deletion, Traversal, Search).

Advanced C++: Templates (template <class T>) for generic programming, deep memory management using Pointers.

Architecture: Modular codebase separated into distinct headers (Item.h, Cart.h, LinkList.h) and a main driver file.

How to Run
Ensure you have a C++ compiler installed (e.g., GCC, MinGW).

Clone this repository or download all the files into a single folder.

If using an IDE like Dev-C++, simply open the MainProject.dev file.

For terminal execution, compile the files:
g++ main.cpp -o cart_system

Run the executable: ./cart_system
