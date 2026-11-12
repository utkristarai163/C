//Convert dec to bin via function recursion
#include<stdio.h>
int bin(int);

int main()
{
    int num;

    printf("Enter number:");
    scanf("%d",&num);

    printf("%d in binary is:\n",num);

    bin(num);
    printf("\n");

    return 0;
}

int bin(int num)
{
    if(num==0)
    return 0;

    else
    {
        bin(num/2);
        printf("%d",num%2);
    }
}
