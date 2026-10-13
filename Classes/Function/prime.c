//Check prime in array via function and pointer
#include<stdio.h>
int prime(int);
void main()
{
    int a[20]={0},n,i,*arr,*num,count=0;
    
    arr=a;
    num=&n;
    
    printf("Enter n:");
    scanf("%d",num);
    
    printf("Enter array elements:");
    for(i=0;i<*num;i++)
    scanf("%d",(arr+i));
    
    printf("Prime numbers in array:\n");
    for(i=0;i<*num;i++)
    {
        if (prime(*(arr+i)))
        {
            printf("%d ",*(arr+i));
            count++;
        }
    }
    if(count==0)
    printf("None\nZero prime present");

    else
    printf("\n%d prime present\n",count);
}

int prime(int a)
{
    int i,*cnt;
    int count=0;
    
    cnt=&count;
    
    for(i=1;i<=a;i++)
    {
        if(a%i==0)
        (*cnt)++;
    }

    if(*cnt==2)
    return 1;
    
    else 
    return 0;
}
