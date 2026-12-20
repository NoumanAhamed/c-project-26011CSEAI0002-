# C Programming Course Project: Nested Structure Hierarchy (University -> Department -> Course)

## What the Project Does
This project is a menu-driven C program that models a nested hierarchy of a University using C structures (`University -> Department -> Course`) along with nested `Address` and `Contact` structures. 

It is populated with sample curriculum data based on Sreenidhi University's B.Tech CSE AIML (A26 / R26) program and provides the following features:
- Displays complete university contact/address details, departments, and courses.
- Computes total courses, total credits, and total student enrollment across each department and for the university overall.
- Searches for courses by course code.
- Searches for courses by instructor name.
- Handles invalid menu inputs and unmatched search queries gracefully.

## How to Compile and Run the Program
Make sure you have a C compiler (such as `gcc`) installed.

1. Compile the source file:
```bash
gcc main.c -o university_course
```

2. Run the executable:
```bash
./university_course
```

## Sample Input and Output
```text
=== Sreenidhi University Course Management ===
1. Display all departments and courses
2. Compute total credits and enrollment
3. Search course by code
4. Search course by instructor
5. Exit
Enter your choice: 1

=== University Details ===
University: Sreenidhi University
School: Sreenidhi School of Engineering
Program: B.Tech CSE AIML A26 R26
Address: Yamnampet, Ghatkesar, Hyderabad, Telangana - 501301
Phone: +91-84172-86000
Email: info@sreenidhi.edu.in
Website: https://sreenidhi.edu.in

Department: University Core (HOD: Dr. Meera)
Code       Title                                              Instructor         Credits  Enrolled
26ENG1001  English for Academic and Professional Communication Dr. Meera          4        120     
25SDC1101  Quantitative Aptitude and Verbal Ability - I       Mr. Karthik        4        120     
26HAS1001  Psychology for Engineers                           Dr. Anjali         2        90      
26HAS1201  Idea Engineering                                   Dr. Rajesh         4        85      
25VAC1002  Indian Constitution                                Dr. Rao            2        120     

Department: Faculty Core (HOD: Dr. Srinivas)
Code       Title                                              Instructor         Credits  Enrolled
26MAT1001  Linear Algebra and Calculus                        Dr. Srinivas       4        120     
26MAT1002  Discrete Mathematics                               Dr. Lakshmi        4        120     
26PHY1001  Quantum Materials and Semiconductor Physics        Dr. Vikram         2        115     
26CSE1101  Computational Problem Solving through C            Mr. Lokesh         8        120     
25CSE1102  Data Structures through C                          Ms. Priya          6        118     
26CSE1202  Digital Logic and Computer Architecture            Dr. Verma          4        110     

Department: CSE AIML Programme Core (HOD: Dr. Ramesh)
Code       Title                                              Instructor         Credits  Enrolled
26CSE2101  Object Oriented Programming through Java           Mr. Suresh         8        120     
25CSE2102  Design and Analysis of Algorithms                  Dr. Ramesh         5        120     
25CSE2103  Database Management Systems                        Ms. Kavitha        5        120     
25CSE2201  Operating Systems                                  Dr. Naveen         5        116     
25CSE2404  Artificial Intelligence                            Dr. Sindhu         5        120     
25CSE3401  Machine Learning                                   Dr. Arjun          5        120     
25CSE3407  Deep Learning                                      Dr. Pooja          5        118     
25CSE3406  Natural Language Processing                        Dr. Kiran          5        112     
25CSE4401  Generative AI                                      Dr. Kiran          5        120     

Department: Programme Electives (HOD: Dr. Sindhu)
Code       Title                                              Instructor         Credits  Enrolled
25CSE2701  Cell and Molecular Biology                         Dr. Deepa          5        45      
25CSE3305  Principles of UX and UI Design                     Ms. Sneha          5        60      
25CSE2602  Smart Contracts                                    Mr. Rohit          5        50      
25CSE2801  Microprocessors and Microcontrollers              Dr. Prasad         5        55      
25CSE3801  IoT Architectures and Protocols                    Dr. Prasad         5        48      
25CSE2205  Drone Design and Manufacturing                     Mr. Deepak         5        40      
25CSE2206  Introduction to Quantum Computation                Dr. Shalini        5        42      
25CSE2306  Cloud Computing                                    Mr. Varun          5        65      

Department: Open Electives (HOD: Dr. Anil)
Code       Title                                              Instructor         Credits  Enrolled
25OEC1001  Biotechnology Fundamentals                         Dr. Kavya          3        70      
25OEC1002  Structural Engineering Basics                      Mr. Mahesh         3        60      
25OEC1003  Electric Vehicles and Smart Grid                   Dr. Anil           3        75      
25OEC1004  Robotics and Automation                            Dr. Ravi           3        80      
25OEC1005  Entrepreneurship and Innovation                     Ms. Divya          3        65      
25OEC1006  Industrial Automation                              Mr. Sandeep        3        55      

=== Sreenidhi University Course Management ===
1. Display all departments and courses
2. Compute total credits and enrollment
3. Search course by code
4. Search course by instructor
5. Exit
Enter your choice: 2

=== Credits and Enrollment Totals ===
Department: University Core           | Courses: 5 | Total Credits: 16 | Total Enrolled: 535
Department: Faculty Core              | Courses: 6 | Total Credits: 28 | Total Enrolled: 703
Department: CSE AIML Programme Core   | Courses: 9 | Total Credits: 48 | Total Enrolled: 1066
Department: Programme Electives       | Courses: 8 | Total Credits: 40 | Total Enrolled: 405
Department: Open Electives            | Courses: 6 | Total Credits: 18 | Total Enrolled: 405
--------------------------------------------------------------------------
Overall Total Courses: 34 | Total Credits: 150 | Total Enrollment: 3114

=== Sreenidhi University Course Management ===
1. Display all departments and courses
2. Compute total credits and enrollment
3. Search course by code
4. Search course by instructor
5. Exit
Enter your choice: 3
Enter course code to search: 26CSE1101

=== Search Results by Course Code ===
Department: Faculty Core
Code: 26CSE1101 | Title: Computational Problem Solving through C | Instructor: Mr. Lokesh | Credits: 8 | Enrolled: 120

=== Sreenidhi University Course Management ===
1. Display all departments and courses
2. Compute total credits and enrollment
3. Search course by code
4. Search course by instructor
5. Exit
Enter your choice: 4
Enter instructor name to search: Kiran

=== Search Results by Instructor ===
Department: CSE AIML Programme Core
Code: 25CSE3406 | Title: Natural Language Processing | Instructor: Dr. Kiran | Credits: 5 | Enrolled: 112
Department: CSE AIML Programme Core
Code: 25CSE4401 | Title: Generative AI | Instructor: Dr. Kiran | Credits: 5 | Enrolled: 120

=== Sreenidhi University Course Management ===
1. Display all departments and courses
2. Compute total credits and enrollment
3. Search course by code
4. Search course by instructor
5. Exit
Enter your choice: 5
Exiting program.
```
