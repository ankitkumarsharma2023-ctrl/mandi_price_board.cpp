#include <stdio.h>
#include <string.h>

#define MAX 100

struct Student {
    int roll;
    char name[50];
    float marks;
    char grade;
};
struct Student s[MAX];
int n = 0;

// Calculate grade
char calculateGrade(float marks) {
    if (marks >= 90) return 'A';
    else if (marks >= 75) return 'B';
    else if (marks >= 60) return 'C';
    else if (marks >= 40) return 'D';
    else return 'F';
}

// Add student details
void addStudent() {
    if (n >= MAX) {
        printf("Student limit reached!\n");
        return;
    }

    printf("Enter Roll Number: ");
    scanf("%d", &s[n].roll);

    printf("Enter Student Name: ");
    scanf(" %49[^\n]", s[n].name);

    printf("Enter Marks: ");
    scanf("%f", &s[n].marks);

    if (s[n].marks < 0 || s[n].marks > 100) {
        printf("Invalid marks!\n");
        return;
    }

    s[n].grade = calculateGrade(s[n].marks);
    n++;

    printf("Student Record Added Successfully!\n");
}

// Display all results
void displayResults() {
    int i;

    if (n == 0) {
        printf("No records found!\n");
        return;
    }

    printf("\n--- Examination Results ---\n");
    printf("Roll\tName\t\tMarks\tGrade\n");
                
    for (i = 0; i < n; i++) {
        printf("%d\t%-15s %.2f\t%c\n",
               s[i].roll, s[i].name,
               s[i].marks, s[i].grade);
    }
}

// Sort students by marks (Descending)
void sortResults() {
    int i, j;
    struct Student temp;

    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (s[j].marks < s[j + 1].marks) {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    printf("Results Sorted Successfully!\n");
}

// Binary Search by Roll Number
void searchStudent() {
    int key, low = 0, high = n - 1, mid;
    int found = 0;

    printf("Enter Roll Number to Search: ");
    scanf("%d", &key);

    // Sort by roll number for binary search
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].roll > s[j + 1].roll) {
                struct Student temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    while (low <= high) {
        mid = (low + high) / 2;

        if (s[mid].roll == key) {
            printf("\nStudent Found!\n");
            printf("Roll Number: %d\n", s[mid].roll);
            printf("Name: %s\n", s[mid].name);
            printf("Marks: %.2f\n", s[mid].marks);
            printf("Grade: %c\n", s[mid].grade);
            found = 1;
            break;
        }
        else if (s[mid].roll < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    if (!found)
        printf("Student Not Found!\n");
}

// Calculate result statistics
void analyzeResults() {
    int i, pass = 0, fail = 0;
    float total = 0, highest = -1, lowest = 101;

    if (n == 0) {
        printf("No records available!\n");
        return;
    }

    for (i = 0; i < n; i++) {
        total += s[i].marks;

        if (s[i].marks >= 40)
            pass++;
        else
            fail++;

        if (s[i].marks > highest)
            highest = s[i].marks;

        if (s[i].marks < lowest)
            lowest = s[i].marks;
    }

    printf("\n--- Result Analysis ---\n");
    printf("Total Students: %d\n", n);
    printf("Passed Students: %d\n", pass);
    printf("Failed Students: %d\n", fail);
    printf("Average Marks: %.2f\n", total / n);
    printf("Highest Marks: %.2f\n", highest);
    printf("Lowest Marks: %.2f\n", lowest);
}

int main() {
    int choice;

    do {
        printf("\n===== EXAMINATION RESULT ANALYSIS SYSTEM =====\n");
        printf("1. Add Student Record\n");
        printf("2. Display All Results\n");
        printf("3. Sort Results by Marks\n");
        printf("4. Search Student by Roll Number\n");
        printf("5. Analyze Results\n");
        printf("6. Exit\n");

        printf("Enter Your Choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayResults();
                break;

            case 3:
                sortResults();
                break;

            case 4:
                searchStudent();
                break;

            case 5:
                analyzeResults();
                break;

            case 6:
                printf("Thank You!\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while (choice != 6);

    return 0;
}