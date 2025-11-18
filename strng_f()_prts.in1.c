// this program used pointers in functions, and structures in c program

#include <stdio.h>
#include <string.h>
struct Student {
    char name[50];
    int age;
    float gpa;
};
void updateStudent(struct Student *s, const char *newName, int newAge, float newGpa) {
    strcpy(s->name, newName);
    s->age = newAge;
    s->gpa = newGpa;
}
void printStudent(const struct Student *s) {
    printf("Name: %s\n", s->name);
    printf("Age: %d\n", s->age);
    printf("GPA: %.2f\n", s->gpa);
}
int main() {
    struct Student student1;

    updateStudent(&student1, "Kereto", 20, 3.8);
    printStudent(&student1);

    updateStudent(&student1, "Maripet", 22, 3.5);
    printStudent(&student1);

    return 0;
}
