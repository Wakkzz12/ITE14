#include <stdio.h>

typedef struct 
{
    char name[50];
    int age;
    char id_num[10];
    char sex;
    int year_lvl;
    char course[50];
}Stud;


int main(){

    Stud student[3];
    

    for (int  i = 0; i < 3; i++)
    {   
        printf("Student #%d:\n", i+1);
        printf("Enter student name: ");
        scanf(" %49[^\n]", student[i].name);
        printf("Enter student age: ");
        scanf("%d", &student[i].age);
        printf("Enter student id number: ");
        scanf("%s", student[i].id_num);
        printf("Enter student sex (M/F): ");
        scanf(" %c", &student[i].sex);
        printf("Enter course: ");
        scanf(" %49[^\n]", student[i].course);
        printf("Enter year level: ");
        scanf("%d", &student[i].year_lvl);
        printf("\n");
    }
    
    printf("\nStudent Information:\n");

    for (int  j = 0; j < 3; j++)
    {   
        printf("Student #%d:\n", j+1);
        printf("Student name: %s\n", student[j].name);
        printf("Student age: %d\n", student[j].age);
        printf("Student id number: %s\n", student[j].id_num);
        printf("Student sex: %c\n", student[j].sex);
        printf("Student course: %s\n", student[j].course);
        printf("Student year level: %d\n", student[j].year_lvl);
        printf("\n");
    }
    

    return 0;
}   