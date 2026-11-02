//Function to check if string is palindrome
#include<stdio.h>
#include<string.h>
bool palin(char*);

int main()
{
    char string[20]={'\0'},*str;

    str=string;
    printf("Enter string:");
    scanf("%s",str);

    if(palin(str))
    printf("Palindrome\n");

    else
    printf("Not palindrome\n");

    return 0;
}

bool palin(char *fun_str)
{
    int  len,i;
    char rev[20]={'\0'};

    len=strlen(fun_str);
    len--;

    for(i=0;*(fun_str+i)!='\0';i++)
    {
        rev[len]=*(fun_str+i);
        len--;
    }

    printf("Reverse is %s\n",rev);

    if (strcmp(rev,fun_str)==0)
    return true;

    else
    return false;
}
