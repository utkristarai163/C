//call by reference(sending address via pointer)
#include<stdio.h>
void print(int*,int*);

void main()

{ int a,b,*p,*pp;

    p=&a;
    pp=&b;

    printf("\nEnter a and b:");
    scanf("%d %d",p,pp);
    printf("Values before function call:\nA=%d\tB=%d\n",a,b);

     print(p,pp);
     //or print(&a,&b);

     printf("Values after function call:\nA=%d\tB=%d\n",a,b);
}

void print(int *x,int *y)
{
    printf("Values in function call:\nA=%d\tB=%d\n",*x,*y);
    *x+=100;
    *y+=100;
    printf("Values after adding 100:\nA=%d\tB=%d\n",*x,*y);
}
