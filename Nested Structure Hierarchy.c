#include <stdio.h>
#include <string.h>

#define MAX_COURSES 20
#define MAX_DEPTS 10

struct Address {
    char street[60];
    char city[30];
    char state[30];
    char pincode[10];
};

struct Contact {
    char phone[20];
    char email[60];
    char website[60];
};

struct Course {
    char code[15];
    char title[80];
    char instructor[50];
    int credits;
    int enrolled;
};

struct Department {
    char name[60];
    char hod[50];
    struct Course courses[MAX_COURSES];
    int course_count;
};

struct University {
    char name[60];
    char school[60];
    char regulation[40];
    struct Address address;
    struct Contact contact;
    struct Department depts[MAX_DEPTS];
    int dept_count;
};

void load_sample_data(struct University *u) {
    strcpy(u->name, "Sreenidhi University");
    strcpy(u->school, "Sreenidhi School of Engineering");
    strcpy(u->regulation, "B.Tech CSE AIML A26 R26");
    strcpy(u->address.street, "Yamnampet, Ghatkesar");
    strcpy(u->address.city, "Hyderabad");
    strcpy(u->address.state, "Telangana");
    strcpy(u->address.pincode, "501301");
    strcpy(u->contact.phone, "+91-84172-86000");
    strcpy(u->contact.email, "info@sreenidhi.edu.in");
    strcpy(u->contact.website, "https://sreenidhi.edu.in");

    u->dept_count = 5;

    strcpy(u->depts[0].name, "University Core");
    strcpy(u->depts[0].hod, "Dr. Meera");
    u->depts[0].course_count = 5;

    strcpy(u->depts[0].courses[0].code, "26ENG1001");
    strcpy(u->depts[0].courses[0].title, "English for Academic and Professional Communication");
    strcpy(u->depts[0].courses[0].instructor, "Dr. Meera");
    u->depts[0].courses[0].credits = 4;
    u->depts[0].courses[0].enrolled = 120;

    strcpy(u->depts[0].courses[1].code, "25SDC1101");
    strcpy(u->depts[0].courses[1].title, "Quantitative Aptitude and Verbal Ability - I");
    strcpy(u->depts[0].courses[1].instructor, "Mr. Karthik");
    u->depts[0].courses[1].credits = 4;
    u->depts[0].courses[1].enrolled = 120;

    strcpy(u->depts[0].courses[2].code, "26HAS1001");
    strcpy(u->depts[0].courses[2].title, "Psychology for Engineers");
    strcpy(u->depts[0].courses[2].instructor, "Dr. Anjali");
    u->depts[0].courses[2].credits = 2;
    u->depts[0].courses[2].enrolled = 90;

    strcpy(u->depts[0].courses[3].code, "26HAS1201");
    strcpy(u->depts[0].courses[3].title, "Idea Engineering");
    strcpy(u->depts[0].courses[3].instructor, "Dr. Rajesh");
    u->depts[0].courses[3].credits = 4;
    u->depts[0].courses[3].enrolled = 85;

    strcpy(u->depts[0].courses[4].code, "25VAC1002");
    strcpy(u->depts[0].courses[4].title, "Indian Constitution");
    strcpy(u->depts[0].courses[4].instructor, "Dr. Rao");
    u->depts[0].courses[4].credits = 2;
    u->depts[0].courses[4].enrolled = 120;

    strcpy(u->depts[1].name, "Faculty Core");
    strcpy(u->depts[1].hod, "Dr. Srinivas");
    u->depts[1].course_count = 6;

    strcpy(u->depts[1].courses[0].code, "26MAT1001");
    strcpy(u->depts[1].courses[0].title, "Linear Algebra and Calculus");
    strcpy(u->depts[1].courses[0].instructor, "Dr. Srinivas");
    u->depts[1].courses[0].credits = 4;
    u->depts[1].courses[0].enrolled = 120;

    strcpy(u->depts[1].courses[1].code, "26MAT1002");
    strcpy(u->depts[1].courses[1].title, "Discrete Mathematics");
    strcpy(u->depts[1].courses[1].instructor, "Dr. Lakshmi");
    u->depts[1].courses[1].credits = 4;
    u->depts[1].courses[1].enrolled = 120;

    strcpy(u->depts[1].courses[2].code, "26PHY1001");
    strcpy(u->depts[1].courses[2].title, "Quantum Materials and Semiconductor Physics");
    strcpy(u->depts[1].courses[2].instructor, "Dr. Vikram");
    u->depts[1].courses[2].credits = 2;
    u->depts[1].courses[2].enrolled = 115;

    strcpy(u->depts[1].courses[3].code, "26CSE1101");
    strcpy(u->depts[1].courses[3].title, "Computational Problem Solving through C");
    strcpy(u->depts[1].courses[3].instructor, "Mr. Lokesh");
    u->depts[1].courses[3].credits = 8;
    u->depts[1].courses[3].enrolled = 120;

    strcpy(u->depts[1].courses[4].code, "25CSE1102");
    strcpy(u->depts[1].courses[4].title, "Data Structures through C");
    strcpy(u->depts[1].courses[4].instructor, "Ms. Priya");
    u->depts[1].courses[4].credits = 6;
    u->depts[1].courses[4].enrolled = 118;

    strcpy(u->depts[1].courses[5].code, "26CSE1202");
    strcpy(u->depts[1].courses[5].title, "Digital Logic and Computer Architecture");
    strcpy(u->depts[1].courses[5].instructor, "Dr. Verma");
    u->depts[1].courses[5].credits = 4;
    u->depts[1].courses[5].enrolled = 110;

    strcpy(u->depts[2].name, "CSE AIML Programme Core");
    strcpy(u->depts[2].hod, "Dr. Ramesh");
    u->depts[2].course_count = 9;

    strcpy(u->depts[2].courses[0].code, "26CSE2101");
    strcpy(u->depts[2].courses[0].title, "Object Oriented Programming through Java");
    strcpy(u->depts[2].courses[0].instructor, "Mr. Suresh");
    u->depts[2].courses[0].credits = 8;
    u->depts[2].courses[0].enrolled = 120;

    strcpy(u->depts[2].courses[1].code, "25CSE2102");
    strcpy(u->depts[2].courses[1].title, "Design and Analysis of Algorithms");
    strcpy(u->depts[2].courses[1].instructor, "Dr. Ramesh");
    u->depts[2].courses[1].credits = 5;
    u->depts[2].courses[1].enrolled = 120;

    strcpy(u->depts[2].courses[2].code, "25CSE2103");
    strcpy(u->depts[2].courses[2].title, "Database Management Systems");
    strcpy(u->depts[2].courses[2].instructor, "Ms. Kavitha");
    u->depts[2].courses[2].credits = 5;
    u->depts[2].courses[2].enrolled = 120;

    strcpy(u->depts[2].courses[3].code, "25CSE2201");
    strcpy(u->depts[2].courses[3].title, "Operating Systems");
    strcpy(u->depts[2].courses[3].instructor, "Dr. Naveen");
    u->depts[2].courses[3].credits = 5;
    u->depts[2].courses[3].enrolled = 116;

    strcpy(u->depts[2].courses[4].code, "25CSE2404");
    strcpy(u->depts[2].courses[4].title, "Artificial Intelligence");
    strcpy(u->depts[2].courses[4].instructor, "Dr. Sindhu");
    u->depts[2].courses[4].credits = 5;
    u->depts[2].courses[4].enrolled = 120;

    strcpy(u->depts[2].courses[5].code, "25CSE3401");
    strcpy(u->depts[2].courses[5].title, "Machine Learning");
    strcpy(u->depts[2].courses[5].instructor, "Dr. Arjun");
    u->depts[2].courses[5].credits = 5;
    u->depts[2].courses[5].enrolled = 120;

    strcpy(u->depts[2].courses[6].code, "25CSE3407");
    strcpy(u->depts[2].courses[6].title, "Deep Learning");
    strcpy(u->depts[2].courses[6].instructor, "Dr. Pooja");
    u->depts[2].courses[6].credits = 5;
    u->depts[2].courses[6].enrolled = 118;

    strcpy(u->depts[2].courses[7].code, "25CSE3406");
    strcpy(u->depts[2].courses[7].title, "Natural Language Processing");
    strcpy(u->depts[2].courses[7].instructor, "Dr. Kiran");
    u->depts[2].courses[7].credits = 5;
    u->depts[2].courses[7].enrolled = 112;

    strcpy(u->depts[2].courses[8].code, "25CSE4401");
    strcpy(u->depts[2].courses[8].title, "Generative AI");
    strcpy(u->depts[2].courses[8].instructor, "Dr. Kiran");
    u->depts[2].courses[8].credits = 5;
    u->depts[2].courses[8].enrolled = 120;

    strcpy(u->depts[3].name, "Programme Electives");
    strcpy(u->depts[3].hod, "Dr. Sindhu");
    u->depts[3].course_count = 8;

    strcpy(u->depts[3].courses[0].code, "25CSE2701");
    strcpy(u->depts[3].courses[0].title, "Cell and Molecular Biology");
    strcpy(u->depts[3].courses[0].instructor, "Dr. Deepa");
    u->depts[3].courses[0].credits = 5;
    u->depts[3].courses[0].enrolled = 45;

    strcpy(u->depts[3].courses[1].code, "25CSE3305");
    strcpy(u->depts[3].courses[1].title, "Principles of UX and UI Design");
    strcpy(u->depts[3].courses[1].instructor, "Ms. Sneha");
    u->depts[3].courses[1].credits = 5;
    u->depts[3].courses[1].enrolled = 60;

    strcpy(u->depts[3].courses[2].code, "25CSE2602");
    strcpy(u->depts[3].courses[2].title, "Smart Contracts");
    strcpy(u->depts[3].courses[2].instructor, "Mr. Rohit");
    u->depts[3].courses[2].credits = 5;
    u->depts[3].courses[2].enrolled = 50;

    strcpy(u->depts[3].courses[3].code, "25CSE2801");
    strcpy(u->depts[3].courses[3].title, "Microprocessors and Microcontrollers");
    strcpy(u->depts[3].courses[3].instructor, "Dr. Prasad");
    u->depts[3].courses[3].credits = 5;
    u->depts[3].courses[3].enrolled = 55;

    strcpy(u->depts[3].courses[4].code, "25CSE3801");
    strcpy(u->depts[3].courses[4].title, "IoT Architectures and Protocols");
    strcpy(u->depts[3].courses[4].instructor, "Dr. Prasad");
    u->depts[3].courses[4].credits = 5;
    u->depts[3].courses[4].enrolled = 48;

    strcpy(u->depts[3].courses[5].code, "25CSE2205");
    strcpy(u->depts[3].courses[5].title, "Drone Design and Manufacturing");
    strcpy(u->depts[3].courses[5].instructor, "Mr. Deepak");
    u->depts[3].courses[5].credits = 5;
    u->depts[3].courses[5].enrolled = 40;

    strcpy(u->depts[3].courses[6].code, "25CSE2206");
    strcpy(u->depts[3].courses[6].title, "Introduction to Quantum Computation");
    strcpy(u->depts[3].courses[6].instructor, "Dr. Shalini");
    u->depts[3].courses[6].credits = 5;
    u->depts[3].courses[6].enrolled = 42;

    strcpy(u->depts[3].courses[7].code, "25CSE2306");
    strcpy(u->depts[3].courses[7].title, "Cloud Computing");
    strcpy(u->depts[3].courses[7].instructor, "Mr. Varun");
    u->depts[3].courses[7].credits = 5;
    u->depts[3].courses[7].enrolled = 65;

    strcpy(u->depts[4].name, "Open Electives");
    strcpy(u->depts[4].hod, "Dr. Anil");
    u->depts[4].course_count = 6;

    strcpy(u->depts[4].courses[0].code, "25OEC1001");
    strcpy(u->depts[4].courses[0].title, "Biotechnology Fundamentals");
    strcpy(u->depts[4].courses[0].instructor, "Dr. Kavya");
    u->depts[4].courses[0].credits = 3;
    u->depts[4].courses[0].enrolled = 70;

    strcpy(u->depts[4].courses[1].code, "25OEC1002");
    strcpy(u->depts[4].courses[1].title, "Structural Engineering Basics");
    strcpy(u->depts[4].courses[1].instructor, "Mr. Mahesh");
    u->depts[4].courses[1].credits = 3;
    u->depts[4].courses[1].enrolled = 60;

    strcpy(u->depts[4].courses[2].code, "25OEC1003");
    strcpy(u->depts[4].courses[2].title, "Electric Vehicles and Smart Grid");
    strcpy(u->depts[4].courses[2].instructor, "Dr. Anil");
    u->depts[4].courses[2].credits = 3;
    u->depts[4].courses[2].enrolled = 75;

    strcpy(u->depts[4].courses[3].code, "25OEC1004");
    strcpy(u->depts[4].courses[3].title, "Robotics and Automation");
    strcpy(u->depts[4].courses[3].instructor, "Dr. Ravi");
    u->depts[4].courses[3].credits = 3;
    u->depts[4].courses[3].enrolled = 80;

    strcpy(u->depts[4].courses[4].code, "25OEC1005");
    strcpy(u->depts[4].courses[4].title, "Entrepreneurship and Innovation");
    strcpy(u->depts[4].courses[4].instructor, "Ms. Divya");
    u->depts[4].courses[4].credits = 3;
    u->depts[4].courses[4].enrolled = 65;

    strcpy(u->depts[4].courses[5].code, "25OEC1006");
    strcpy(u->depts[4].courses[5].title, "Industrial Automation");
    strcpy(u->depts[4].courses[5].instructor, "Mr. Sandeep");
    u->depts[4].courses[5].credits = 3;
    u->depts[4].courses[5].enrolled = 55;
}

void display_university(struct University u) {
    int i, j;

    printf("\n=== University Details ===\n");
    printf("University: %s\n", u.name);
    printf("School: %s\n", u.school);
    printf("Program: %s\n", u.regulation);
    printf("Address: %s, %s, %s - %s\n", u.address.street, u.address.city, u.address.state, u.address.pincode);
    printf("Phone: %s\n", u.contact.phone);
    printf("Email: %s\n", u.contact.email);
    printf("Website: %s\n", u.contact.website);

    for (i = 0; i < u.dept_count; i++) {
        printf("\nDepartment: %s (HOD: %s)\n", u.depts[i].name, u.depts[i].hod);
        printf("%-10s %-50s %-18s %-8s %-8s\n", "Code", "Title", "Instructor", "Credits", "Enrolled");
        for (j = 0; j < u.depts[i].course_count; j++) {
            printf("%-10s %-50s %-18s %-8d %-8d\n",
                   u.depts[i].courses[j].code,
                   u.depts[i].courses[j].title,
                   u.depts[i].courses[j].instructor,
                   u.depts[i].courses[j].credits,
                   u.depts[i].courses[j].enrolled);
        }
    }
}

void compute_totals(struct University u) {
    int i, j;
    int dept_credits, dept_enrolled;
    int total_credits = 0;
    int total_enrolled = 0;
    int total_courses = 0;

    printf("\n=== Credits and Enrollment Totals ===\n");
    for (i = 0; i < u.dept_count; i++) {
        dept_credits = 0;
        dept_enrolled = 0;
        for (j = 0; j < u.depts[i].course_count; j++) {
            dept_credits += u.depts[i].courses[j].credits;
            dept_enrolled += u.depts[i].courses[j].enrolled;
        }
        printf("Department: %-25s | Courses: %d | Total Credits: %d | Total Enrolled: %d\n",
               u.depts[i].name, u.depts[i].course_count, dept_credits, dept_enrolled);
        total_credits += dept_credits;
        total_enrolled += dept_enrolled;
        total_courses += u.depts[i].course_count;
    }
    printf("--------------------------------------------------------------------------\n");
    printf("Overall Total Courses: %d | Total Credits: %d | Total Enrollment: %d\n",
           total_courses, total_credits, total_enrolled);
}

void search_by_code(struct University u, char query[]) {
    int i, j;
    int found = 0;

    printf("\n=== Search Results by Course Code ===\n");
    for (i = 0; i < u.dept_count; i++) {
        for (j = 0; j < u.depts[i].course_count; j++) {
            if (strcmp(u.depts[i].courses[j].code, query) == 0) {
                printf("Department: %s\n", u.depts[i].name);
                printf("Code: %s | Title: %s | Instructor: %s | Credits: %d | Enrolled: %d\n",
                       u.depts[i].courses[j].code,
                       u.depts[i].courses[j].title,
                       u.depts[i].courses[j].instructor,
                       u.depts[i].courses[j].credits,
                       u.depts[i].courses[j].enrolled);
                found = 1;
            }
        }
    }
    if (!found) {
        printf("No course found with code '%s'.\n", query);
    }
}

void search_by_instructor(struct University u, char query[]) {
    int i, j;
    int found = 0;

    printf("\n=== Search Results by Instructor ===\n");
    for (i = 0; i < u.dept_count; i++) {
        for (j = 0; j < u.depts[i].course_count; j++) {
            if (strstr(u.depts[i].courses[j].instructor, query) != NULL) {
                printf("Department: %s\n", u.depts[i].name);
                printf("Code: %s | Title: %s | Instructor: %s | Credits: %d | Enrolled: %d\n",
                       u.depts[i].courses[j].code,
                       u.depts[i].courses[j].title,
                       u.depts[i].courses[j].instructor,
                       u.depts[i].courses[j].credits,
                       u.depts[i].courses[j].enrolled);
                found = 1;
            }
        }
    }
    if (!found) {
        printf("No course found with instructor matching '%s'.\n", query);
    }
}

int main() {
    struct University uni;
    int choice;
    char query[50];

    load_sample_data(&uni);

    while (1) {
        printf("\n=== Sreenidhi University Course Management ===\n");
        printf("1. Display all departments and courses\n");
        printf("2. Compute total credits and enrollment\n");
        printf("3. Search course by code\n");
        printf("4. Search course by instructor\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            printf("Invalid input. Please enter a valid number.\n");
            continue;
        }

        if (choice == 1) {
            display_university(uni);
        } else if (choice == 2) {
            compute_totals(uni);
        } else if (choice == 3) {
            printf("Enter course code to search: ");
            scanf(" %49[^\n]", query);
            search_by_code(uni, query);
        } else if (choice == 4) {
            printf("Enter instructor name to search: ");
            scanf(" %49[^\n]", query);
            search_by_instructor(uni, query);
        } else if (choice == 5) {
            printf("Exiting program.\n");
            break;
        } else {
            printf("Invalid choice. Please select 1-5.\n");
        }
    }

    return 0;
}
