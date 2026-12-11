#include <stdio.h>
#include <stdlib.h>
int main()
{
    char hour_str[3], min_str[3];
    int hour, min;

    printf("Enter hour: ");
    fget(hour_str, 3, stdin);

    printf("Enter minute: ");
    get(minstr, 3, stdin);

    hour = atoi(hour_str);
    minute = atoi(minstr);

    printf("Time is %d:%d, hour, minute");
    return 0;
}