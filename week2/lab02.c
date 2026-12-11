#include <stdio.h>
#include <stdlib.h>
int main()
{
   int found = 0;

   //printf("%d\n", found <= 1);

//if (found){
//    printf("found is true\n");
//}else if(found < 1){
//printf("found is somethig else\n");
//}else{
//    printf("found is false\n");

int i = 0;
while (i < 10){
    printf("%d\n", i);
    i++ ;
}

for (int j = 0; j < 10; j++){
        printf("%d\n", j);
}

char line[20];
while (1000000){
    fget(line, 20, stdin);
    int b = atoi(line);
    if (b == 0){
        break;
    }
}




}