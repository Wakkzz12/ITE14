#include <stdio.h>


void natural(int low, int n){

    if(low > n){
        return;
    }
    
    printf("%d ", low);
    natural(low + 1, n);

}

int main(){


    int n;

    printf("Enter the n: ");
    scanf("%d", &n);


    natural(1, n);

    
    return 0;
}