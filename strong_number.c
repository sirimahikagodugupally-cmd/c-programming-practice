#include<stdio.h>
int main()
{int x,n,a,b=0;
printf("Enter a Number:");
scanf("%d",&x);
n = x;
while(n>0) {
    a=n%10;
    int c=1; 
    for(int j=1;j<=a;j++){      
        c = c*j;
    } b = b+c;
    n = n/10;                   
}
    if(b==x)
        printf("Strong Number");
    else
        printf("Not a Strong Number");

return 0;
}