#include <stdio.h>
#include <stdlib.h>

struct Car {
    char brand[50];
    int year;
    float price;
};

int main() {
    struct Car *c = (struct Car *)malloc(sizeof(struct Car));

    if (c == NULL) {
        printf("Memory allocation failed!\n");
        exit(0);
    }

    printf("Enter car brand: ");
    scanf("%s", c->brand);
    printf("Enter manufacturing year: ");
    scanf("%d", &c->year);
    printf("Enter price: ");
    scanf("%f", &c->price);

    printf("\nCar Details:\nBrand: %s\nYear: %d\nPrice: %.2f\n", c->brand, c->year, c->price);

    free(c);  // Free allocated memory

    return 0;
}
