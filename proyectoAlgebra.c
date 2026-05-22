#include <stdio.h>

#define USUARIOS 3
#define CANCIONES 4

int main() {

    int matriz[USUARIOS][CANCIONES];
    int transpuesta[CANCIONES][USUARIOS];
    int similitud[USUARIOS][USUARIOS];

    int i, j, k;

    printf("=== SISTEMA DE RECOMENDACION DE MUSICA ===\n\n");

    // INGRESAR CALIFICACIONES
    printf("Ingrese calificaciones de 1 a 5\n\n");

    for(i = 0; i < USUARIOS; i++) {

        printf("Usuario %d\n", i + 1);

        for(j = 0; j < CANCIONES; j++) {

            printf("Cancion %d: ", j + 1);
            scanf("%d", &matriz[i][j]);

        }

        printf("\n");
    }

    // MOSTRAR MATRIZ ORIGINAL
    printf("\n=== MATRIZ ORIGINAL ===\n\n");

    for(i = 0; i < USUARIOS; i++) {

        for(j = 0; j < CANCIONES; j++) {

            printf("%d ", matriz[i][j]);

        }

        printf("\n");
    }

    // CALCULAR TRANSPUESTA
    for(i = 0; i < USUARIOS; i++) {

        for(j = 0; j < CANCIONES; j++) {

            transpuesta[j][i] = matriz[i][j];

        }
    }

    // MOSTRAR TRANSPUESTA
    printf("\n=== MATRIZ TRANSPUESTA ===\n\n");

    for(i = 0; i < CANCIONES; i++) {

        for(j = 0; j < USUARIOS; j++) {

            printf("%d ", transpuesta[i][j]);

        }

        printf("\n");
    }

    // MULTIPLICACION DE MATRICES
    // SIMILITUD = MATRIZ * TRANSPUESTA

    for(i = 0; i < USUARIOS; i++) {

        for(j = 0; j < USUARIOS; j++) {

            similitud[i][j] = 0;

            for(k = 0; k < CANCIONES; k++) {

                similitud[i][j] += matriz[i][k] * transpuesta[k][j];

            }
        }
    }

    // MOSTRAR MATRIZ DE SIMILITUD
    printf("\n=== MATRIZ DE SIMILITUD ===\n\n");

    for(i = 0; i < USUARIOS; i++) {

        for(j = 0; j < USUARIOS; j++) {

            printf("%4d ", similitud[i][j]);

        }

        printf("\n");
    }

    printf("\n");

    // RECOMENDACION SIMPLE
    printf("=== RECOMENDACIONES ===\n\n");

    for(i = 0; i < USUARIOS; i++) {

        int mejorCancion = 0;

        for(j = 1; j < CANCIONES; j++) {

            if(matriz[i][j] > matriz[i][mejorCancion]) {

                mejorCancion = j;

            }
        }

        printf("Usuario %d podria escuchar mas canciones similares a la Cancion %d\n",
               i + 1, mejorCancion + 1);
    }

    return 0;
}