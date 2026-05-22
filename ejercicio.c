#include <stdio.h>
float calcular_promedio(float *a);

float notas[] = {6.5, 7.1, 6, 5, 3.1};


int longitud = sizeof(notas) / sizeof(notas[0]);

int main(){

    printf("El promedio es %.2f", calcular_promedio(notas));

    return 0;
}

float calcular_promedio(float *a){
    float suma = 0;    
    for (int i = 0; i < 5; i++)
    {
        printf("%.1f \n", a[i] );
        suma = suma + a[i];
    }
    

    return suma / 5;


}