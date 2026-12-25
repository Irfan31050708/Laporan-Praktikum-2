#include <stdio.h>

int main(){
    int number;

    printf("");
    scanf("%d", &number);

    if (number >= 100){
        printf("Anda Menginput Melebihi Limit Bilangan");
    } else if (number >= 20){
        printf("Puluhan");
    } else if (number >= 11){
        printf("Belasan");
    } else if (number == 10){
        printf("Puluhan");
    } else if (number >= 1){
        printf("Satuan");
    } else{
        printf("Nol");
    }
    return 0;
}