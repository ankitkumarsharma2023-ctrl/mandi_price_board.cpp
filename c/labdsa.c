// #include <stdio.h>

// #define MAX 50

// // Input sparse matrix
// void input(int a[MAX][3])
// {
//     int r, c, n, i;
//     printf("Enter rows, columns and number of non-zero elements: ");
//     scanf("%d %d %d", &r, &c, &n);

//     a[0][0] = r;
//     a[0][1] = c;
//     a[0][2] = n;

//     printf("Enter row, column and value for each non-zero element:\n");
//     for (i = 1; i <= n; i++)
//     {
//         scanf("%d %d %d", &a[i][0], &a[i][1], &a[i][2]);
//     }
// }

// // Display sparse matrix 
// void display(int a[MAX][3])
// {
//     int i;
//     printf("\nRow\tColumn\tValue\n");
//     printf("------------------------\n");
//     for (i = 0; i <= a[0][2]; i++)
//     {
//         printf("%d\t%d\t%d\n", a[i][0], a[i][1], a[i][2]);
//     }
// }

// // Add two sparse matrices 
// void add(int a[MAX][3], int b[MAX][3], int sum[MAX][3])
// {
//     int i = 1, j = 1, k = 1;

//     // Dimensions check
//     if (a[0][0] != b[0][0] || a[0][1] != b[0][1])
//     {
//         printf("\nAddition not possible! Matrix dimensions must match.\n");
//         sum[0][2] = 0; // Set result as empty
//         return;
//     }

//     sum[0][0] = a[0][0];
//     sum[0][1] = a[0][1];

//     while (i <= a[0][2] && j <= b[0][2])
//     {
//         if (a[i][0] == b[j][0] && a[i][1] == b[j][1])
//         {
//             sum[k][0] = a[i][0];
//             sum[k][1] = a[i][1];
//             sum[k][2] = a[i][2] + b[j][2];

//             i++;
//             j++;
//             k++;
//         }
//         else if (a[i][0] < b[j][0] || (a[i][0] == b[j][0] && a[i][1] < b[j][1]))
//         {
//             sum[k][0] = a[i][0];
//             sum[k][1] = a[i][1];
//             sum[k][2] = a[i][2];
//             i++;
//             k++;
//         }
//         else
//         {
//             // Correction: fixed array reference from a[j] to b[j]
//             sum[k][0] = b[j][0];
//             sum[k][1] = b[j][1];
//             sum[k][2] = b[j][2];
//             j++;
//             k++;
//         }
//     }

//     // Remaining elements of matrix A
//     while (i <= a[0][2])
//     {
//         sum[k][0] = a[i][0];
//         sum[k][1] = a[i][1];
//         sum[k][2] = a[i][2];
//         i++;
//         k++;
//     }

//     // Remaining elements of matrix B
//     while (j <= b[0][2])
//     {
//         sum[k][0] = b[j][0];
//         sum[k][1] = b[j][1];
//         sum[k][2] = b[j][2];
//         j++;
//         k++;
//     }

//     sum[0][2] = k - 1; // Total non-zero elements in result
// }

// int main()
// {
//     int a[MAX][3], b[MAX][3], sum[MAX][3];

//     printf("--- Input First Sparse Matrix ---\n");
//     input(a);

//     printf("\n--- Input Second Sparse Matrix ---\n");
//     input(b);

//     printf("\nMatrix 1 Representation:");
//     display(a);

//     printf("\nMatrix 2 Representation:");
//     display(b);

//     add(a, b, sum);

//     printf("\nResultant Sparse Matrix (Addition):");
//     display(sum);

//     return 0;
// }
// #include <stdio.h>

// #define MAX 100

// // Function to take input for a sparse matrix in 3-tuple representation
// void input(int a[MAX][3]) {
//     int r, c, n, i;
//     printf("Enter total rows, columns, and number of non-zero elements: ");
//     scanf("%d%d%d", &r, &c, &n);

//     a[0][0] = r;
//     a[0][1] = c;
//     a[0][2] = n;

//     printf("Enter the row, column and value:\n");
//     for (i = 1; i <= n; i++) {
//         scanf("%d%d%d", &a[i][0], &a[i][1], &a[i][2]);
//     }
// }

// // Function to display the 3-tuple representation of the sparse matrix
// void display(int a[MAX][3]) {
//     int i;
//     printf("\nRow\tColumn\tValue\n");
//     for (i = 0; i <= a[0][2]; i++) {
//         printf("%d\t%d\t%d\n", a[i][0], a[i][1], a[i][2]);
//     }
// }

// // Function to add two sparse matrices
// void add(int a[MAX][3], int b[MAX][3], int sum[MAX][3]) {
//     int i = 1, j = 1, k = 1;

//     // Check if matrix dimensions match
//     if (a[0][0] != b[0][0] || a[0][1] != b[0][1]) {
//         printf("\nAddition not possible\n");
//         return;
//     }

//     sum[0][0] = a[0][0];
//     sum[0][1] = a[0][1];

//     while (i <= a[0][2] && j <= b[0][2]) {
//         if (a[i][0] == b[j][0] && a[i][1] == b[j][1]) {
//             int value = a[i][2] + b[j][2];
//             if (value != 0) {
//                 sum[k][0] = a[i][0];
//                 sum[k][1] = a[i][1];
//                 sum[k][2] = value;
//                 k++;
//             }
//             i++;
//             j++;
//         } else if (a[i][0] < b[j][0] || (a[i][0] == b[j][0] && a[i][1] < b[j][1])) {
//             sum[k][0] = a[i][0];
//             sum[k][1] = a[i][1];
//             sum[k][2] = a[i][2];
//             i++;
//             k++;
//         } else {
//             sum[k][0] = b[j][0];
//             sum[k][1] = b[j][1];
//             sum[k][2] = b[j][2];
//             j++;
//             k++;
//         }
//     }

//     // Copy remaining elements of matrix a
//     while (i <= a[0][2]) {
//         sum[k][0] = a[i][0];
//         sum[k][1] = a[i][1];
//         sum[k][2] = a[i][2];
//         i++;
//         k++;
//     }

//     // Copy remaining elements of matrix b
//     while (j <= b[0][2]) {
//         sum[k][0] = b[j][0];
//         sum[k][1] = b[j][1];
//         sum[k][2] = b[j][2];
//         j++;
//         k++;
//     }

//     sum[0][2] = k - 1;
// }

// // Function to find the transpose of a sparse matrix
// void transpose(int a[MAX][3], int t[MAX][3]) {
//     int i, j, k = 1;

//     t[0][0] = a[0][1];
//     t[0][1] = a[0][0];
//     t[0][2] = a[0][2];

//     for (j = 0; j < a[0][1]; j++) {
//         for (i = 1; i <= a[0][2]; i++) {
//             if (a[i][1] == j) {
//                 t[k][0] = a[i][1];
//                 t[k][1] = a[i][0];
//                 t[k][2] = a[i][2];
//                 k++;
//             }
//         }
//     }
// }

// int main() {
//     int a[MAX][3], b[MAX][3];
//     int sum[MAX][3], t[MAX][3];

//     printf("Enter first sparse matrix:\n");
//     input(a);

//     printf("\nEnter second sparse matrix:\n");
//     input(b);

//     printf("\nFirst matrix:");
//     display(a);

//     printf("\nSecond matrix:");
//     display(b);

//     add(a, b, sum);
//     printf("\nAddition:");
//     display(sum);

//     transpose(a, t);
//     printf("\nTranspose of first matrix:");
//     display(t);

//     return 0;
// }


//                                                             Experiment = 10
// #include<stdio.h>
// void print(int arr[],int n) 
// {

//     for(int i = 0;i<n;i++){
//         printf("%d",arr[i]);
//     }
// }
// void doubble(int arr[],int n){
//     for(int i=0;i<n;i++){
//         for(int j=0;j<n-i,j++){
//             if(arr[j]>arr[j+1]){
//                 int temp = arr[j];
//                 arr[j]=arr[j+1];
//                 arr[j+1]=temp;
//             }
//         }
//     }
//     print(arr ,n);
// }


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