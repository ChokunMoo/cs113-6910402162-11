#include <stdio.h>
#include <stdlib.h>

int main(){
    char number[100];
    fgets(number, 100, stdin);
    int n = atoi(number);

    while(n >= 0){
        printf("%d\n", n);
        n -= 1;
    }
}