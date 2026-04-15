#include <stdio.h>

int stringLength(char *str) {
    int len = 0;
    while (*str) {
        len++;
        str++;
    }
    return len;
}

int main() {
    char str[] = "Pointer Example";
    printf("String length: %d\n", stringLength(str));
    return 0;
}
