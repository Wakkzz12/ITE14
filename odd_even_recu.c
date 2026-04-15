#include <stdio.h>


void odd_recu(int n1, int n2){
    if(n1 > n2){
        return;
    }
    if(n1 % 2 != 0){
        printf("%d ", n1);
    }

    odd_recu(n1 + 1, n2);
}

void even_recu(int n1, int n2){
    if(n1 > n2){
        return;
    }
    if(n1 % 2 == 0){
        printf("%d ", n1);
    }

    even_recu(n1 + 1, n2);
}
int main(){

    int n1, n2;
    printf("Enter first number: ");
    scanf("%d", &n1);
    printf("Enter second number: ");
    scanf("%d", &n2);

    printf("ODD:\n\n");
    odd_recu(n1, n2);
    printf("\n\n");
    printf("EVEN:\n\n");
    even_recu(n1, n2);

    return 0;

}