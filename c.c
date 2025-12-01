#include <stdio.h>
#include <stdlib.h>

// Function prototypes
int total_student_marks(int *data, int subjects);
int find_max_mark(int *data, int total_elements);
float student_average(int *data, int subjects);
void resize_data(int **data, int new_size);

int main() {
    int number_of_students;
    int subjects;

    // Prompt user for number of students
    printf("Enter number of students -> ");
    scanf("%d", &number_of_students);

    // Prompt user for number of subjects
    printf("Enter number of subjects -> ");
    scanf("%d", &subjects);

    // Dynamically allocate memory for all marks
    int *marks = (int *)malloc(number_of_students * subjects * sizeof(int));

    if (marks == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    // Read marks
    for (int i = 0; i < number_of_students; i++) {
        printf("\nEnter marks for student %d:\n", i + 1);
        for (int j = 0; j < subjects; j++) {
            printf("  Subject %d -> ", j + 1);
            scanf("%d", marks + (i * subjects + j));
        }
    }

    // Example usage of functions for student 1
    printf("\n---- RESULTS FOR STUDENT 1 ----\n");
    int total = total_student_marks(marks, subjects);
    float avg = student_average(marks, subjects);
    int max_value = find_max_mark(marks, number_of_students * subjects);

    printf("Total marks: %d\n", total);
    printf("Average marks: %.2f\n", avg);
    printf("Highest mark in entire class: %d\n", max_value);

    free(marks);
    return 0;
}

// Function to calculate total marks for ONE student
int total_student_marks(int *data, int subjects) {
    int total = 0;
    for (int i = 0; i < subjects; i++) {
        total += *(data + i);
    }
    return total;
}

// Function to find maximum mark in the ENTIRE array
int find_max_mark(int *data, int total_elements) {
    int max = *data;
    for (int i = 1; i < total_elements; i++) {
        if (*(data + i) > max) {
            max = *(data + i);
        }
    }
    return max;
}

// Function to compute average marks for ONE student
float student_average(int *data, int subjects) {
    int total = total_student_marks(data, subjects);
    return (float)total / subjects;
}

// Function to resize array
void resize_data(int **data, int new_size) {
    int *temp = realloc(*data, new_size * sizeof(int));
    if (temp == NULL) {
        printf("Memory reallocation failed\n");
        exit(1);
    }
    *data = temp;
}
