#include <stdio.h>

int main() {
    char names[4][10] = {"John", "Ali", "Sue", "Miriam"};
    int math[4] = {59, 53, 95, 84};
    int chem[4] = {6, 96, 73, 17};
    int eng[4] = {72, 39, 52, 85};
    int phys[4] = {88, 77, 61, 76};

    int total;
    float avg;
    char grade;

    printf("Name\tMathematics\tChemistry\tEnglish\tPhysics\tTotal\tAverage\tGrade\tComment\n");
    printf("-----------------------------------------------------------------------------------------\n");

    for(int n = 0; n < 4; n++) {
        total = math[n] + chem[n] + eng[n] + phys[n];
        avg = total / 4.0;

        if (avg >= 70)
            grade = 'A';
        else if (avg >= 60)
            grade = 'B';
        else if (avg >= 50)
            grade = 'C';
        else if (avg >= 40)
            grade = 'D';
        else
            grade = 'E';

        printf("%s\t%d\t%d\t%d\t%d\t%d\t%.2f\t%c\t", names[n], math[n], chem[n], eng[n], phys[n], total, avg, grade);

        switch(grade) {
            case 'A':
                printf("Excellent");
                break;
            case 'B':
                printf("Great");
                break;
            case 'C':
                printf("Good");
                break;
            case 'D':
                printf("Try Harder!");
                break;
            default:
                printf("FAIL");
                break;
        }
            printf("\n");
    }

    return 0;
}
