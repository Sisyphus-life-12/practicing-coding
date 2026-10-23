#include <stdio.h>
int main(void)
{
   int mychar [2][3] ={{1,2,3},
                       {4,5,6}};
int size=sizeof(mychar)/sizeof(int);
printf("%d\n",size);
for(int i=0;i<2;i++)
   {
    for(int j=0;j<3;j++)
    {
        printf("%d",mychar[i][j]);
    }
    printf("\n");
    
   }
    }