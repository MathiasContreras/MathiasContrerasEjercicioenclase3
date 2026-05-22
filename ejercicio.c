#include <stdio.h>
float notas[] = {6.5, 7.1, 6, 5, 3.1};

float suma = 0;
float promedio;
int longitud = sizeof(notas) / sizeof(notas[0]);

int main(){


    for (int i = 0; i < 5; i++)
    {
        printf("%.1f ", notas[i]);
    }
    
    printf("\n");

    for (int i = 0; i < 5; i++)
    {
        suma = suma + notas[i];
    }
    
    promedio = suma/longitud;

    printf("El promedio es %.2f", promedio);

    printf("\n");
    return 0;
}