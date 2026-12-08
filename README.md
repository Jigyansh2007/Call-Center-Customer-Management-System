Call Center Customer Management System

About the Project:-

This is a simple C language project based on a Call Center Customer Management System. It is used to manage normal and VIP customer calls. The program uses a Queue to manage normal customers and a Deque (Circular Queue implementation) to manage VIP customers. VIP customers are given priority, which means their calls are attended before normal customers.

Features:-

Add normal customers to the call queue.
Add VIP customers to the VIP list.
VIP customers get first priority.
Attend customer calls one by one.
Display a message when the queue is full.
Display a message when no calls are available.
Simple menu-driven program.

Concepts Used:-

Queue
Deque
Circular Queue
Arrays
Functions
Conditional Statements
Loops
Switch Case

Header File:-

"stdio.h" – Used for input and output functions like "printf()" and "scanf()".

Project Structure:-

Call-Center-Customer-Management

-project.c

-README.md

How to Run:-

Clone or download the repository.
Open the project in VS Code or any C compiler.
Compile the program.

Program Menu:-

--- CALL CENTER SYSTEM ---

Add Normal Customer
Add VIP Customer
Attend Customer Call
Exit

How It Works:-

When a normal customer is added, their ID is stored in a Queue.
When a VIP customer is added, their ID is stored in a Circular Queue.
When the Attend option is selected, the program first checks for VIP customers.
If VIP customers are available, their calls are attended first.
If no VIP customer is available, the program attends a normal customer.
If both queues are empty, it displays "No Calls Available".

Author:-

Jigyansh Somvanshi
B.Tech Student

This project is made for learning Data Structures in C, especially Queue, Deque and Circular Queue.

