#include <stdio.h>

int main(){
    int a,b;
    scanf("%d %d",&a,&b);

    int d = a + b;
    d = d%10;
    printf("%d\n",d);
    
}