#include <stdio.h>
#include <stdlib.h>

int main() {
    char *str;
    int len;

    printf("Enter string length: ");
    scanf("%d", &len);

    str = (char *)malloc((len + 1) * sizeof(char));
    if (str == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    printf("Entered string: %s\n", str);

    free(str);
    return 0;
}
