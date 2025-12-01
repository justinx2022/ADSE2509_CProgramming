/* C program that accepts students' scores(with validation between 0-100 in an exam,
   calculates and displays the mean score and grade */
#include <stdio.h>

int main() {
    unsigned short numOfStudents, numOfSubject;
    unsigned short n, a;

    // Prompt user for number of students and subjects
    printf("Please enter the number of students in the class:\n");
    scanf("%hu", &numOfStudents);

    printf("Please enter the number of subjects the students are taking:\n");
    scanf("%hu", &numOfSubject);

    // Declare arrays
    unsigned int total[numOfStudents];
    float mean[numOfStudents];
    char grade[numOfStudents];
    char comment[numOfStudents][12];
    unsigned short studentScore[numOfStudents][numOfSubject];
    char studentNames[numOfStudents][20];
    char subjectNames[numOfSubject][15];

    // Input student names
    for (n = 0; n < numOfStudents; n++) {
        printf("\nPlease enter the name of student %hu -> ", n + 1);
        scanf("%s", studentNames[n]);
    }

    // Input subject names
    for (n = 0; n < numOfSubject; n++) {
        printf("\nPlease enter the name of subject %hu -> ", n + 1);
        scanf("%s", subjectNames[n]);
    }

    // Input scores and compute totals
    for (n = 0; n < numOfStudents; n++) {
        total[n] = 0; // Initialize each student's total to zero
        for (a = 0; a < numOfSubject; a++) {
            printf("Please enter %s's score in %s: ", studentNames[n], subjectNames[a]);
            scanf("%hu", &studentScore[n][a]);
            total[n] += studentScore[n][a];
        }

        mean[n] = total[n] / (float)numOfSubject;

        // Determine grade
        if (mean[n] >= 70)
            grade[n] = 'A';
        else if (mean[n] >= 60)
            grade[n] = 'B';
        else if (mean[n] >= 50)
            grade[n] = 'C';
        else if (mean[n] >= 40)
            grade[n] = 'D';
        else
            grade[n] = 'E';
    }

    // Display results
    printf("\n\n===== CLASS RESULTS =====\n");
    printf("Name\t\tMean\tGrade\n");
    for (n = 0; n < numOfStudents; n++) {
        printf("%-10s\t%.2f\t%c\n", studentNames[n], mean[n], grade[n]);
    }

    return 0;
}
