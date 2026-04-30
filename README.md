# Exam-Seating-Planner
## Problem Understanding

This project helps in arranging students in exam halls efficiently.
It ensures that students from the same department are not seated next to each other to avoid malpractice.
The system takes student data and room details as input and generates an optimized seating plan.

## Logic Used

The project has two implementations:

## Web Application (HTML + JavaScript)
Student data is stored using arrays and objects
Data can be imported from Google Sheets or entered manually
Rooms and capacities are defined by the user
Two algorithms are used:
Greedy Algorithm assigns students sequentially
DP Optimized Algorithm distributes students to reduce conflicts
The system checks adjacent seats for same-department conflicts
Outputs seating arrangement with statistics

## C Program
Uses structure (struct Student) to store data
Implements a greedy approach:
Picks a student whose branch is different from the previous one
If not possible, selects any remaining student
Stores final arrangement in a separate array
Displays seating plan in order

## Features
Web Application
Google Sheets data import (copy-paste)
Manual student entry
Add multiple rooms with capacity
Toggle same-department separation
Two algorithm options (Greedy and DP)
Conflict detection
Visual seating layout
Export options (CSV and PDF)

## C Program
Simple greedy logic
Prevents consecutive same-branch students
Console-based input/output
Personalization Applied
Seating logic ensures students from different departments sit adjacently
Conflict detection adjusts based on input data
User-defined room capacity and arrangement

## Output

The system displays:

Web Version:

Seating layout for each room
Conflict count
Total students and room utilization

## C Program:

Seat-wise arrangement printed in console
Features Used
Arrays and Lists
Structures (C)
Objects (JavaScript)
Loops
Conditional statements
Greedy Algorithm
Dynamic Programming
File export

## Learning Outcome

This project helped me understand how algorithms can be used to solve real-world problems like exam seating.
I learned the difference between greedy and optimized approaches and improved my skills in data handling and logic building.

## Conclusion

The Exam Seating Planner efficiently organizes students while minimizing conflicts.
It shows how programming and algorithms can be applied to practical problems in education systems.
