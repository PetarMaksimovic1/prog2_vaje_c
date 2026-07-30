#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int je = 1;
    int d;
    scanf("%d",&d);
    int prej = d;

    for(int i = 0; i<n-1; i++){
        scanf("%d",&d);
        if(d != prej){
            je=0;
            break;
        }
    }
    printf("%d\n",je);
}