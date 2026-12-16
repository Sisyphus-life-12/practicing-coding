#include <stdio.h>
#include <stdlib.h>
int main(void)
{
    int *p=calloc(5,sizeof(int));
    if(p)
    {
        printf("Intial values:\n");
        for(int i=0;i<5;i++)
        {
            printf("%d ",p[i]);
        }
        printf("new values:\n");
        for(int i=0;i<5;i++)
        {
            p[i]=(i+1)*10;
            printf("%d ",p[i]);
        }
    }
    free(p);
    return 0;
}