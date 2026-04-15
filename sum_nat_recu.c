#include <stdio.h>

void natural(int low, int n){

    if(low > n){
        return;
    }
    
    printf("%d ", low);
    natural(low + 1, n);

}

int sum_nat_recu(int n1, int n2){

    if (n1 == n2) {
        return n1;
    }
    else{
        return n1 + sum_nat_recu(n1 + 1, n2);
    }
}
int main(){

    int n1, n2;

    printf("Enter n1: ");
    scanf("%d", &n1);
    printf("Enter n2: ");
    scanf("%d", &n2);

    natural(n1, n2);

    int res = sum_nat_recu(n1, n2);

    printf("\nSum of all natural numbers from %d to %d is %d\n", n1, n2, res);


    return 0;
}