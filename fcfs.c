#include <stdio.h>

int main(void) {

    int n, tiempo = 0;
    char nombre[10][20];

    int llegada[10], rafaga[10];
    int inicio[10], fin[10];
    int retorno[10], espera[10], respuesta[10];

    float sumaRetorno = 0;
    float sumaEspera = 0;
    float sumaRespuesta = 0;

    // Numero de procesos
    printf("Numero de procesos: ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 10) {
        printf("Numero de procesos invalido.\n");
        return 1;
    }

    // Ingreso de datos
    for (int i = 0; i < n; i++) {
        printf("Ingrese nombre, llegada y rafaga: ");

        if (scanf("%19s %d %d", nombre[i],
                  &llegada[i], &rafaga[i]) != 3)
            return 1;
    }

    printf("\nDiagrama de Gantt:\n");

    // Algoritmo FCFS
    for (int i = 0; i < n; i++) {

        // Verificar si la CPU queda ociosa
        if (llegada[i] > tiempo) {
            printf("Ociosa[%d-%d] ", tiempo, llegada[i]);
            tiempo = llegada[i];
        }

        // Calcular inicio y fin
        inicio[i] = tiempo;
        fin[i] = inicio[i] + rafaga[i];

        // Calcular metricas
        retorno[i] = fin[i] - llegada[i];
        espera[i] = retorno[i] - rafaga[i];
        respuesta[i] = inicio[i] - llegada[i];

        // Actualizar el tiempo
        tiempo = fin[i];

        // Sumar las metricas
        sumaRetorno += retorno[i];
        sumaEspera += espera[i];
        sumaRespuesta += respuesta[i];

        // Mostrar Gantt
        printf("%s[%d-%d] ", nombre[i], inicio[i], fin[i]);
    }

    // Tabla de resultados
    printf("\n\nProceso\tFin\tRetorno\tEspera\tRespuesta\n");

    for (int i = 0; i < n; i++) {
        printf("%s\t%d\t%d\t%d\t%d\n",
               nombre[i], fin[i], retorno[i],
               espera[i], respuesta[i]);
    }

    // Calcular y mostrar promedios
    printf("\nRetorno promedio: %.2f\n", sumaRetorno / n);
    printf("Espera promedio: %.2f\n", sumaEspera / n);
    printf("Respuesta promedio: %.2f\n", sumaRespuesta / n);

    return 0;
}
