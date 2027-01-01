#include <stdio.h>

union Demo
{
    int i;
    float f;
};

int main()
{
   union Demo dobj;

   dobj.f=11.0;

   printf("%f\n",dobj.f);
  




    return 0;
}