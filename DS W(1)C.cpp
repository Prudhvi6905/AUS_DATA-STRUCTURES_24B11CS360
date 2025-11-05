#include <stdio.h>
#include <stdlib.h>
typedef struct {
    char name[50];
    int roll_no;
    int marks[5]; 
    int total;
} Student;
int main() {
    Student s; 
    printf("Enter student name: ");
    scanf("%s", s.name);
    printf("Enter roll number: ");
    scanf("%d", &s.roll_no);
    printf("Enter marks for 5 subjects: ");
    s.total = 0;
    for (int i = 0; i < 5; i++) {
        scanf("%d", &s.marks[i]);
        s.total += s.marks[i];
    } 
    printf("\nStudent Details:\n");
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll_no);
    printf("Marks: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", s.marks[i]);
    }
    printf("\nTotal Marks: %d\n", s.total);
    return 0;
}

