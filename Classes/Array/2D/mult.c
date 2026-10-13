//3x3 Matrix Multiplication
#include<stdio.h>
void main()

{   int a[3][3]={0},b[3][3]={0},c[3][3]={0};
    int i,j,k;

	printf("Enter elements for first 3x3 matrix:\n");
	for(i=0;i<3;i++)
	{   
		for(j=0;j<3;j++)
	    scanf("%d",&a[i][j]);
	}

	printf("\nEnter elements for second 3x3 matrix:\n");
	for(i=0;i<3;i++)
	{   
		for(j=0;j<3;j++)
	    scanf("%d",&b[i][j]);
	}

	for(i=0;i<3;i++)

	{   
		for(j=0;j<3;j++)
	    {
		    for(k=0;k<3;k++)
		    c[i][j]+=a[i][k]*b[k][j];
	    }
	}

	printf("\nResultant matrix:\n");

	for(i=0;i<3;i++)
	{   for(j=0;j<3;j++)
	    printf("%d\t",c[i][j]);
	    printf("\n\n");
	}
}
