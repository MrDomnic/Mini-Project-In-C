#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    float marks;
};

struct Student students[100];  // directly using 100 instead of MAX
int count = 0;

void addStudent() {
    if (count < 100) {
        printf("Enter Name: ");
        scanf(" %[^\n]", students[count].name);
        printf("Enter Roll Number: ");
        scanf("%d", &students[count].roll);
        printf("Enter Marks: ");
        scanf("%f", &students[count].marks);
        count++;
        printf("Student added successfully!\n");
    } else {
        printf("Student limit reached!\n");
    }
}

void displayAll() {
    if (count == 0) {
        printf("No student records to display.\n");
        return;
    }
    printf("\nAll Student Records:\n");
    for (int i = 0; i < count; i++) {
        printf("Name: %s | Roll: %d | Marks: %.2f\n", students[i].name, students[i].roll, students[i].marks);
    }
}

void searchByRoll() {
    int roll;
    printf("Enter Roll Number to Search: ");
    scanf("%d", &roll);
    for (int i = 0; i < count; i++) {
        if (students[i].roll == roll) {
            printf("Student Found: %s | Marks: %.2f\n", students[i].name, students[i].marks);
            return;
        }
    }
    printf("Student with roll number %d not found.\n", roll);
}

void displayTopper() {
    if (count == 0) {
        printf("No students to evaluate.\n");
        return;
    }
    int topperIndex = 0;
    for (int i = 1; i < count; i++) {
        if (students[i].marks > students[topperIndex].marks) {
            topperIndex = i;
        }
    }
    printf("Topper: %s | Roll: %d | Marks: %.2f\n", students[topperIndex].name, students[topperIndex].roll, students[topperIndex].marks);
}

int main() {
    int choice;
    do {
        printf("\n--- Student Record Management ---\n");
        printf("1. Add Student\n");
        printf("2. Display All Students\n");
        printf("3. Search by Roll Number\n");
        printf("4. Display Topper\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1: addStudent(); break;
        case 2: displayAll(); break;
        case 3: searchByRoll(); break;
        case 4: displayTopper(); break;
        case 5: printf("Exiting...\n"); break;
        default: printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}
