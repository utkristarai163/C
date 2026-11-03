//Writing into the file and reading it and appending it
#include<stdio.h>
#include<string.h>

void main()
{
    FILE *fp,*fr,*fa;
    char data[200];
    char read[200];
    char append[200];

    fp=fopen("FILES/file1.txt","w");

    printf("Enter the data to be written:");
    //scanf("%s",data); can be used for single word
    fgets(data,sizeof(data),stdin);


    if(fp!=NULL)
    fputs(data,fp);

    fclose(fp);

    fr=fopen("FILES/file1.txt","r");

    while(fgets(read,sizeof(read),fr)!=NULL)
    {
        printf("CONTENT OF THE FILE:\n%s",read);
    }

    fclose(fr);

    printf("ENTER DATA TO APPEND:");
    fgets(append,sizeof(append),stdin);

    fa=fopen("FILES/file1.txt","a");

    if(fa!=NULL)
    {
        fputs(append,fa);
    }

    fclose(fa);
}
