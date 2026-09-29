//intro to pointers
#include<stdio.h>

void main()
{
	int *p, *q, a=10,b=20; //p is pointer

	p=&a;//p points to a

	printf("a-->%d\n",*p);

	p=&b;//p can only point to one variable

	printf("b-->%d\n",*p);

	q=&b;//but multiple pointers can point to one varibale
	printf("b-->%d\n",*q);

	*p=*q+20;//changes in pointer changes all pointers pointing to same address
	printf("\n%d\n",*q);


	printf("Address is\n%p\n%d\n",&b,*(&b));
}
