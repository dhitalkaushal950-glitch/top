#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int id;
    char name[50];
    float gpa;
} Student;

// Function to add a student record using pointers
void initStudent(Student *s, int id, const char *name, float gpa) {
    s->id = id;
    strncpy(s->name, name, sizeof(s->name) - 1);
    s->name[sizeof(s->name) - 1] = '\0'; // Ensure null-termination
    s->gpa = gpa;
}

// Function to display all students
void printStudents(const Student *list, int count) {
    printf("\n--- Student Records ---\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d | Name: %-15s | GPA: %.2f\n",
               list[i].id, list[i].name, list[i].gpa);
    }
}

int main() {
    int n = 3;

    // Dynamically allocate memory for 'n' Student structs
    Student *students = (Student *)malloc(n * sizeof(Student));
    if (students == NULL) {
        fprintf(stderr, "Memory allocation failed!\n");
        return 1;
    }

    initStudent(&students[0], 101, "Alice Johnson", 3.85);
    initStudent(&students[1], 102, "Bob Smith", 3.40);
    initStudent(&students[2], 103, "Charlie Davis", 3.92);

    printStudents(students, n);

    // Free allocated memory to prevent memory leaks
    free(students);
    students = NULL;

    return 0;
}