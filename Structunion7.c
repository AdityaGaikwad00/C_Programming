#include <stdio.h>

union Demo
{
    int i;
    char ch;
};

int main()
{
   union Demo Dobj;

   Dobj.i=65;

   printf("%d\n",Dobj.i);
   printf("%c\n",Dobj.ch);




    return 0;
}