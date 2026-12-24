#include <stdio.h>
int main(void)
{
FILE *fp;
fp = fopen("hello.txt", "w+");
fprintf(fp,"hey");
rewind(fp);
int c = fgetc(fp);
printf("%c\n", c);
fclose(fp);
}