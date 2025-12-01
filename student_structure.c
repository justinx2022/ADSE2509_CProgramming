#include <stdio.h>
#include <string.h>
//Declare a student structure
struct Student{
    char name[30];
    int age;
    char number[30];
    int feepaid;
    char course[30];
};
int main(){
    //Create student1 variable
    struct Student student1;
    //Assign details to student1
    strcpy(student1.name, "Justin Odhiambo");
    student1.age = 18;
    strcpy(student1.number, "0781749931");
    student1.feepaid = 45000;
    strcpy(student1.course, "ADSE\n");

    //Display student1 details
    printf("Justin Odhiambo Student Details\n");
    printf("-------------------------------\n");
    printf("Student Name -> %s\n", student1.name);
    printf("Student Age -> %d\n", student1.age);
    printf("Student Number -> %s\n", student1.number);
    printf("Student Fee Paid -> %d\n", student1.feepaid);
    printf("Student Course -> %s\n", student1.course);
    printf("--------------------------------\n");


    //Create student2 variable
    struct Student student2;
    strcpy(student2.name, "Mary Wanjiku");
    student2.age = 19;
    strcpy(student2.number, "0723456789");
    student2.feepaid = 50000;
    strcpy(student2.course, "ADSE");


    //Display student2 details
    printf("\nMary Wanjiku Student Details\n");
    printf("-------------------------------\n");
    printf("Student Name -> %s\n", student2.name);
    printf("Student Age -> %d\n", student2.age);
    printf("Student Number -> %s\n", student2.number);
    printf("Student Fee Paid -> %d\n", student2.feepaid);
    printf("Student Course -> %s\n", student2.course);
    printf("--------------------------------\n");
    return 0;       
}