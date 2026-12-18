
#include<stdio.h>
#include<string.h>

int main()
{
    int n,a=0,words=0;

    printf("Enter the length of the string: ");
    scanf("%d",&n);

    char str[n+1];

    getchar();  // Removes the leftover Enter key

    printf("Enter the string: ");
    fgets(str,sizeof(str),stdin);

    for(int i=0;i<n;i++)
    {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||
           str[i]=='o'||str[i]=='u'||str[i]=='A'||
           str[i]=='E'||str[i]=='I'||str[i]=='O'||
           str[i]=='U')
        {
            a++;
        }

        if(str[i]!=' ' && str[i]!='\n' &&
           (i==0 || str[i-1]==' ' || str[i-1]=='\n'))
        {
            words++;
        }
    }

    printf("Number of vowels: %d\n",a);
    printf("Number of words: %d",words);

    return 0;
}
