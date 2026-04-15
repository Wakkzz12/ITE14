#include <stdio.h>


double recu(int n, int expo){
    if(expo==0){
        return 1;
    }
    else if(expo > 0){
        return n * recu(n, expo - 1);
    }
    else{
        return 1 / recu(n, -expo);
    }
    

}
int main(){
    int n, expo;

    printf("Enter a number: ");
    scanf("%d", &n);
    printf("\nEnter the expo: ");
    scanf("%d", &expo);

    double res = recu(n, expo);

    printf("\nResult: %.2lf\n", res);

    return 0;
}