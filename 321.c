#include<stdio.h>
#include<stdlib.h>

int main()
{
    int *ptr=NULL;
    
    printf("Enter number of elements you want:\n");
    scanf("%d",&iSize);

    ptr=(int *)malloc(sizeof(int)*5);
    
    return EXIT_SUCCESS;

}