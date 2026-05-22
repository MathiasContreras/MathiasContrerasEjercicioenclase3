#include <stdio.h>

int main(){

    float notas[] = {6.5, 7.1, 6, 5, 3.1};

    for (int i = 0; i < 5; i++)
    {
        printf("%.1f ", notas[i]);
    }
    
    printf("\n");
    return 0;
}