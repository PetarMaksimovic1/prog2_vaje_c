#include <stdio.h>

int main(){
    int n;
    scanf("%d",&n);
    int najvecje,drugoNajvecje;
    scanf("%d %d",&najvecje, &drugoNajvecje); 
    int temp;
    if(najvecje < drugoNajvecje){
        temp = najvecje;
        najvecje = drugoNajvecje;
        drugoNajvecje = temp;
    }
    for(int i = 0; i<n-2; i++){
        scanf("%d",&temp);
        if(temp >= najvecje){
            drugoNajvecje = najvecje;
            najvecje = temp;
        }else if(temp > drugoNajvecje){
            drugoNajvecje = temp;
        }
    }
    printf("%d\n",drugoNajvecje);
}