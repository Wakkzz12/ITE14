#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>

// Function prototypes
int check_prime(long int pr);
long int find_d(long int e);
void find_e(long int pr1, long int pr2);
long int modular_exponentiation(long int base, long int exp, long int mod);
void rsa_encrypt(long int pr1, long int pr2);
void rsa_decrypt();
void read_write_file();
void display_keys();

// Global variables
long int *num_m, *en_text, *num_n; // Arrays for plaintext, encrypted text, and intermediary values
long int n, phi;                  // RSA key components
long e[100], d[100];             // Arrays for possible e and d values
char text[300];                  // Text input

// Check if a number is prime
int check_prime(long int pr) {
    for (int i = 2; i <= sqrt(pr); i++) {
        if (pr % i == 0) {
            return 0;
        }
    }
    return 1;
}

// Find modular inverse d for a given e
long int find_d(long int e) {
    long int k = 1;
    while (1) {
        k += phi;
        if (k % e == 0) {
            return k / e;
        }
    }
}

// Find all valid e and corresponding d values
void find_e(long int pr1, long int pr2) {
    int k = 0;
    for (long int i = 2; i < phi && k < 100; i++) {
        if (phi % i == 0) continue;
        if (check_prime(i) && i != pr1 && i != pr2) {
            e[k] = i;
            d[k] = find_d(e[k]);
            k++;
        }
    }
}

// Modular exponentiation to efficiently compute (base^exp) % mod
long int modular_exponentiation(long int base, long int exp, long int mod) {
    long int result = 1;
    while (exp > 0) {
        if (exp % 2 == 1) {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp /= 2;
    }
    return result;
}

// RSA Encryption
void rsa_encrypt(long int pr1, long int pr2) {
    n = pr1 * pr2;
    phi = (pr1 - 1) * (pr2 - 1);
    find_e(pr1, pr2);

    long int key = e[0];
    long int len = strlen(text);

    num_m = malloc(len * sizeof(long int));
    num_n = malloc(len * sizeof(long int));
    en_text = malloc(len * sizeof(long int));

    printf("\nEncrypting...\n");
    for (int i = 0; i < len; i++) {
        num_m[i] = text[i];
        num_n[i] = modular_exponentiation(num_m[i], key, n);
        en_text[i] = num_n[i];
    }

    printf("\nEncrypted Text: ");
    for (int i = 0; i < len; i++) {
        printf("%c", en_text[i]);
    }
    display_keys();
}

// RSA Decryption
void rsa_decrypt() {
    long int key = d[0];
    long int len = strlen(text);

    printf("\n\nDecrypting...\n");
    for (int i = 0; i < len; i++) {
        num_m[i] = modular_exponentiation(num_n[i], key, n);
    }

    printf("\nDecrypted Text: ");
    for (int i = 0; i < len; i++) {
        printf("%c", num_m[i]);
    }

    free(num_m);
    free(num_n);
    free(en_text);
}

// Read text from a file
void read_write_file() {
    char filename[80];
    printf("\nEnter a filename or file address (e.g., example.txt): ");
    scanf("%s", filename);

    FILE *fptr1 = fopen(filename, "r");
    if (fptr1 == NULL) {
        printf("\n!!! UNABLE TO OPEN FILE !!!\n");
        return;
    }

    if (fgets(text, sizeof(text), fptr1) != NULL) {
        text[strcspn(text, "\n")] = '\0';
        printf("\nRead Text: %s\n", text);
    }

    fclose(fptr1);
}

// Display keys
void display_keys() {
    printf("\nPrivate Key:\n");
    printf("\tN value: %ld\n", n);
    printf("\tD value: %ld\n", d[0]);

    printf("\nPublic Key:\n");
    printf("\tE value: %ld\n", e[0]);

    printf("\nPossible values of (E, D):\n");
    printf("E\tD\n");
    for (int i = 0; i < 15; i++) {
        if (e[i] && d[i]) {
            printf("%ld\t%ld\n", e[i], d[i]);
        }
    }
}

// Main function
int main() {
    int choice, choice_2;
    long int prime_1, prime_2;

    do {
        printf("\nRSA Algorithm Menu");
        printf("\n\t1. Start\n\t2. Exit\n\t=>> ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("\n\n\t1. Enter a file\n\t2. Enter a string\n\t=>> ");
            scanf("%d", &choice_2);

            if (choice_2 == 1) {
                read_write_file();
            } else if (choice_2 == 2) {
                printf("\nEnter Text:\n\t=>> ");
                getchar(); // Consume newline character left by scanf
                fgets(text, sizeof(text), stdin);
                text[strcspn(text, "\n")] = '\0'; // Remove newline
            }

            do {
                printf("\nEnter First Prime: ");
                scanf("%ld", &prime_1);
                if (!check_prime(prime_1)) {
                    printf("\nInput is not a prime number.\n");
                    continue;
                }

                printf("\nEnter Second Prime: ");
                scanf("%ld", &prime_2);
                if (!check_prime(prime_2) || prime_1 == prime_2) {
                    printf("\nInput is not a prime number or both primes are the same.\n");
                    continue;
                }
                break;
            } while (1);

            rsa_encrypt(prime_1, prime_2);
            rsa_decrypt();
            printf("\n\n");
            break;

        case 2:
            printf("Exiting...\n");
            exit(0);

        default:
            printf("\nInvalid choice. Please try again.\n");
        }
    } while (1);

    return 0;
}
