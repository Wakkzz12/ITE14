#include <stdio.h>
#include <stdlib.h>

struct Student {
    char name[50];
    int marks;
};

void sortStudents(struct Student s[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (s[j].marks < s[j + 1].marks) {
                struct Student temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
}

int main() {
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);
    
    struct Student *students = (struct Student *)malloc(n * sizeof(struct Student));
    if (students == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter name and marks for student %d: ", i + 1);
        scanf("%s %d", students[i].name, &students[i].marks);
    }

    sortStudents(students, n);

    printf("\nSorted Students (by marks):\n");
    for (int i = 0; i < n; i++) {
        printf("%s - %d\n", students[i].name, students[i].marks);
    }
    
    free(students);
    return 0;
}
