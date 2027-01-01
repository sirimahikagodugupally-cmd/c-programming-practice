#include<stdio.h>
int main(){
    FILE *h = fopen("hi.txt","w");
    if(h==NULL){
        printf("could not open");
        return 1;
    }
    fputc('H',h);
    fputc('E',h);
    fputc('L',h);
    fputc('L',h);
    fputc('O',h);
    fputs("\nHELLO",h);
    fclose(h);
    return 0;
}