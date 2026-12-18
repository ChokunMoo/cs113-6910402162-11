#include <stdio.h>
#include <stdlib.h>

int main(){
    int factorial(int n){
        if (n <= 1){
            return 1;
        }
        return n * factorial(n-1);


    }
    printf("%d\n", factorial(5));
}