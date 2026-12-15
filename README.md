 SPE03 - Algoritmo FCFS

Estudiante: Nicole Cajas
Curso: GR1
Asignatura: Sistemas Operativos
Algoritmo: FCFS (First Come, First Served)

1. Descripción

FCFS es un algoritmo de planificación de CPU no apropiativo
que ejecuta los procesos según su orden de llegada.
Una vez que un proceso obtiene la CPU, continúa su ejecución
hasta finalizar su ráfaga.

El programa utiliza arreglos simples y permite ingresar
entre 1 y 10 procesos. Calcula el diagrama de Gantt,
los tiempos de finalización, retorno, espera y respuesta,
junto con sus respectivos promedios.

2. Compilación

```bash
gcc -Wall -Wextra fcfs.c -o fcfs
```

3. Ejecución

```bash
./fcfs
```

Los procesos deben ingresarse ordenados por tiempo de llegada.

4. Validación del programa

Prueba 1: Ejemplo modelo

| Proceso | Llegada | Ráfaga |
|---|---:|---:|
| P1 | 0 | 7 |
| P2 | 2 | 4 |
| P3 | 4 | 1 |
| P4 | 5 | 4 |

Diagrama de Gantt:

P1[0-7] P2[7-11] P3[11-12] P4[12-16]

| Proceso | Fin | Retorno | Espera | Respuesta |
|---|---:|---:|---:|---:|
| P1 | 7 | 7 | 0 | 0 |
| P2 | 11 | 9 | 5 | 5 |
| P3 | 12 | 8 | 7 | 7 |
| P4 | 16 | 11 | 7 | 7 |

Promedios:

- Retorno: 8.75
- Espera: 4.75
- Respuesta: 4.75

Los resultados obtenidos coinciden con el ejemplo modelo
proporcionado en la guía del docente.
