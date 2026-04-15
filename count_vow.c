#include <stdio.h>


int count_vow(char *str){
    int count;
    while (*str)
    {
        char ch = *str;
        if(ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || 
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
        {
            count++;
        }
        str++;
        
    }
    return count;
}

int main(){

    char str[50];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);


    printf("Number of vowels: %d\n", count_vow(str));

    return 0;
}