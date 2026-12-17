#include <stdio.h>
#include <string.h>
int main(void)
{
    char str1[30] = "Hello World";
    char *str2="hello woRld";
    char *str3;
    char str4[30] = "woRld";
    printf("length of str1: %zu\n", strlen(str1));
    printf("length of str2: %zu\n",strlen(str2));
    if (strcmp(str1,str2)==0)
    {
        printf("They are equal\n");
    }
    else
    {
        printf("They are not equal\n");
    }
    strcpy(str3,str1);
    printf("str3: %s\n", str3);
    strcat(str3,str2);
    printf("%s\n",str3);
    if (strstr(str2,str4))
    {
        printf("str4 is found in str2\n");
    }
    else
    {
        printf("str4 is not found in str2\n");
    }   
    return 0;

}