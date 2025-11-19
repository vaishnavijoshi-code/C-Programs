#include <stdio.h>
int main() {

    int a,b;
    scanf ("%d %d",&a,&b);
    if(a>=-10000&&a<=10000&&b>=-10000&&b<=10000) 
    {
        int res=a+b;
        printf("The sum of %d and %d is %d.",a,b,res);
    }
    return 0;
}
