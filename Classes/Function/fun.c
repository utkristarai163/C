//WAP to find sum and average of given array using pointer and function
#include<stdio.h>
int sumele(int*,int*);
float average(int*,int*);

void main()
{
    int   a[20]={0},n,ele_sum=0,*arr,*num,*sum,i;
    float average_ele,*avg;

    arr=a;
    num=&n;
    sum=&ele_sum;
    avg=&average_ele;

    printf("Enter num of elements:");
    scanf("%d",num);

    printf("Enter array elements:");
    for(i=0;i<*num;i++)
    scanf("%d",(arr+i));

    *sum=sumele(arr,num);
    *avg=average(sum,num);

    printf("Sum is %d\nAverage is %f\n",*sum,*avg);
}

int sumele(int *x,int *y)
{
    int i,sum=0;

    for(i=0;i<*y;i++)
    sum+=*(x+i);

    return sum;
}

float average(int *sum,int *num)
{
    return (float)*sum/(float)*num;
}
