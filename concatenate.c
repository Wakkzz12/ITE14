#include <stdio.h>
#include <string.h>

void concatenate(char *str1, char *str2){
    while (*str1)
    {
        str1++;
    }

    while (*str2)
    {
        *str1 = *str2;
        str1++;
        str2++;
    }
    
    *str1 = '\0';
    
}
int main(){

    char str1[50];
    char str2[50];
    
    printf("Enter str1: ");
    fgets(str1, sizeof(str1), stdin);
    printf("Enter str2: ");
    fgets(str2, sizeof(str2), stdin);

    str1[strcspn(str1, "\n")] = 0;
    str2[strcspn(str2, "\n")] = 0;

    concatenate(str1, str2);

    printf("Concatenated string: %s", str1);

    return 0;
}