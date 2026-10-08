//call by value(sending the value itself)
#include<stdio.h>
void print(int);
int b;
void main()

{ int a;

     printf("\nEnter a and b:");
     scanf("%d %d",&a,&b);
     printf("Values before function call:\nA=%d\tB=%d\n",a,b);
     print(a);
     printf("Values after function call:\nA=%d\tB=%d\n",a,b);
}

void print(int a)
{
     printf("Values in function call:\nA=%d\tB=%d\n",a,b);
     a=a+100;
     b=b+100;
     printf("Values after adding 100:\nA=%d\tB=%d\n",a,b);
}
