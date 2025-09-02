#include <stdio.h>


int main(void) {
    int y;
    printf("Entrer le nombre des ligne: ");
    scanf("%d", &y);
    int a = (y*2) , x = a;
    for(int i = 0; i < y; i++){
        for(int j = 0; j < x - (a/y); j++){
            if(i == j && i > (y - 4)){
                printf("*");
            }else{
                printf(" ");
            }
        }
        printf("*\n");
        x--;
    }
    return 0;
}
