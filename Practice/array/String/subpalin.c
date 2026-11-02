//Check for plaindrome substring
#include<stdio.h>
#include<string.h>

void main()
{
    char str[200]={'\0'},sub[200]={'\0'},subrev[200]={'\0'};
    int  i,j,strl,k,l,n,temp,flag=0;

    printf("Enter main string:");
    scanf("%s",str);

    strl=strlen(str);

    for (n=2;n<=strl;n++)
    {

        for(i=0;i<=strl-n;i++)
        {
            k=0;

            for(j=i;j<i+n;j++)
            {
                sub[k]=str[j];
                k++;
            }


            sub[k]='\0';

            l=strlen(sub);
            temp=l;

            for(j=0;j<temp;j++)
            {
                subrev[j]=sub[l-1];
                l--;
            }

            subrev[j]='\0';

            if(strcmp(subrev,sub)==0)
            {
                flag++;
                printf("Palindrome found=%s\n",sub);
            }

        }
    }

    if(flag==0)
    printf("No palindromes found in string.\n");
}
