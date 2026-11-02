//Function to bubble sort
#include<stdio.h>
void bubble(int*);
int n;

int main()
{
    int a[20]={0},i;
    int *arr,*num;

    arr=a;
    num=&n;

    printf("Enter n:");
    scanf("%d",num);

    printf("Enter the elemnts:");
    for(i=0;i<*num;i++)
    scanf("%d",(arr+i));

    bubble(arr);

    printf("The sorted array:");
    for(i=0;i<*num;i++)
    printf("%d ",*(arr+i));

    printf("\n");

    return 0;
}

void bubble(int *fun_arr)
{
    int i,j,temp;
    int *fun_num;

    fun_num=&n;

    for(i=0;i<(*fun_num)-1;i++)
    {
        for(j=0;j<(*fun_num)-i-1;j++)
        {
            if(*(fun_arr+j)>*(fun_arr+j+1))
            {
                temp=*(fun_arr+j);
                *(fun_arr+j)=*(fun_arr+j+1);
                *(fun_arr+j+1)=temp;
            }
        }
    }
}
