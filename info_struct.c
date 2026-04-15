#include <stdio.h>
#include <stdlib.h>

typedef struct 
{
    char name[50];
    int age;
    float gpa;
}Stud;


void sort_studs_by_age(Stud arr[], int size){

    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; i < size - j - 1; j++)
        {
            if (arr[j].age < arr[j + 1].age)
            {
                Stud temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
            
        }
        
    }
    
}

void sort_by_gpa(Stud arr[], int size){

    for (int i = 0; i < size - 1; i++){
        for (int j = 0; i < size - j - 1; j++){
            if (arr[j].gpa < arr[j + 1].gpa){
                Stud temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main(){

    int size;

    printf("Enter the size of your array: ");
    scanf("%d", &size);

    Stud *arr = (Stud *)malloc(size * sizeof(Stud));
    if(arr == NULL){
        printf("Memory allocation failed");
        exit(1);
    }

    printf("Enter students info: \n");


    for(int i = 0; i < size; i++){
        printf("Enter name: ");
        scanf("%s", arr[i].name);
        printf("Enter age: ");
        scanf("%d", &arr[i].age);
        printf("Enter grade: ");
        scanf("%f", &arr[i].gpa);
        printf("\n");
    }

    sort_studs_by_age(arr, size);

    printf("Sorted by age: \n");
    for (int  i = 0; i < size; i++)
    {
        printf("%s - %d\n", arr[i].name, arr[i].age);
    }

    printf("\n");

    sort_by_gpa(arr, size);

    printf("Sorted by GPA: \n");

    for (int i = 0; i < size; i++){
        printf("%s - %f\n", arr[i].name, arr[i].gpa);
    }

    free(arr);

    return 0;

}