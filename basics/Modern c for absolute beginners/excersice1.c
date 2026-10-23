//character array
#include <stdio.h>
void E12_1(void);
void E12_2(void);  
void E12_3(void);
void E12_4(void);
void E12_5(void);
void E12_6(void);
void E12_7(void);
int main(void)
{
     
    E12_1();
    E12_2();
    E12_3();
    E12_4();
    E12_5();
    E12_6();
    E12_7();
    return 0;
}
void E12_1(void)
{
    char arr[] = {"Multiplexer gng"};
    printf("%s\n", arr);
}
void E12_2(void)
{
char ae[]={10,20,30,40,50};
    ae[0]=0;
    ae[4]=100;
    for (int i=0;i<5;i++)
    {
    printf("%d\n", ae[i]);
    }
}
void E12_3(void)
{
    double d= 69.68;
    double *p= &d;
    printf("the value of d before is %f\n", *p);
    *p= 69.69;
    printf("the value of d after is %f\n",*p);
}
void E12_4(void)
{
    int arr[]={10,20,30,40,50};
    int *p= arr;
    for (int i=0;i<5;i++)
    {
        printf("%d\n", p[i]);
    }
}
void E12_5(void)
{
    char *p="Ranam";
    printf("%s\n", p);

}
void E12_6(void)
{
   
    int arr[]={10,20,30,40,50};
    int *p= arr;
     // using arithemitic
    p+=2;
    printf("%d\n", *p);
    p+=1;
    printf("%d\n", *p);

}
void E12_7(void)
{
    char *p[]= {"Logic gates.",
            "half and full adder and subtractor.",
            "Ripple carry adder.",
            "Adder cum Subtractor."};
    for (int i=0; i<4;i++)
    {
        printf("%s\n", p[i]);
    }
}