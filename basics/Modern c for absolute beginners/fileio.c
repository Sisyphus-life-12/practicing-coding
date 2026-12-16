#include <stdio.h>
#include <stdlib.h>
void input()
{
    FILE *fp=fopen("myfile.txt","w");
    fprintf(fp,"%s\n%s","Hello World","heloooooo WOrld");
    fclose(fp);
}
void output()
{
    char str[100];
    FILE *fp=fopen("myfile.txt","r");
    while(fgets(str,100,fp)!=NULL)
    {
        printf("%s", str);
    }
    fclose(fp);
}
void main()
{
    input();
    output();

}