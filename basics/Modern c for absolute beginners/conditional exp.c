#include <stdio.h>
int main (void)
{
    const int a=100;
    char *result;
    result= a>0 ? "greater than zero" : a>100 ? "greater than 100" : a>=50 ? "greater than or equal to 50" : "less than 50";
    printf("The result is: %s\n", result);
    return 0;
} 
