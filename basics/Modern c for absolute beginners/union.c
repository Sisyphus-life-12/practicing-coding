#include <stdio.h>
union myunion
{
    int a;
        char b[20];
        double c;
    };
    int main (void)
    {
        union myunion u;
        u.a=10;
        printf("the value of a is: %d\n", u.a);
        union myunion u2 = { .b = "neeraj" };
    printf("the name of b is: %s\n", u2.b);
    u.c=3.14;
    printf("the value of c is: %f\n", u.c);
    return 0;

}