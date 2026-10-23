#include <stdio.h>
int main(int argc,char* argv[]) 
{
    char *p="Hello World";
    for (int i=0; i<argc;i++)
    {
    printf("%c",p[i]);
    printf("%s",argv[i]);
    }
}

