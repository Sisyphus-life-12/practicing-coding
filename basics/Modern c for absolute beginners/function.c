#include <stdio.h>
void message(void);
void increment(int *p)
{
    (*p)++;
}
void Hello(char name[] )
{
    printf("Hello %s\n", name);

}
int main(void)
{
    char name[20];
    int num;
    printf("Enter your name:");
    scanf(" %s", name);
    printf("Enter a number: ");
    scanf(" %d", &num); 
    Hello(name);
    increment(&num);
    printf("The new incremented number is: %d\n", num);
    message();
    return 0;

}
void message(void)
{
    printf("Hello from the other side");
}
