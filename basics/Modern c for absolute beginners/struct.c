#include <stdio.h>
struct mystruct
{
    int a;
    char b[20];
    double c;


}s1;
int main(void)
{
    struct mystruct s1 = {10, "Neeraj", 07.07};
    printf("The value of a is: %d\n", s1.a);
    struct mystruct s2 = s1;
    printf(" The name of  b is: %s\n",s2.b);
    s2.a=77;
    printf("The value of a in s2 is: %d\n", s2.a);

}