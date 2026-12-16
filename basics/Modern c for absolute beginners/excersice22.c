#include <stdio.h>
typedef struct
{
    char* name;
    int age;
    double salary;

}Person;
enum Gender
{
    male,
    female
};
int main(void)
{
    Person p;
    enum Gender g;
    g=male;
    switch(g)
    {
        case male:
            printf("Gender is male\n");
            break;
        case female:
            printf("Gender is female\n");
            break;
    }
    p.name = "Neeraj";
    p.age = 25;
    p.salary = 50000.0;
    printf("Name: %s\n", p.name);
    printf("Age: %d\n", p.age);
    printf("Salary: %.2f\n", p.salary);
    return 0;
}
