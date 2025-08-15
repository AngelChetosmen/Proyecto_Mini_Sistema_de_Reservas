/**
 * reservas.c
 * Implementación de funciones para manejar asientos en el cine.
 * * Contiene funciones para:
 * - Inicializar asientos 
 * - Mostrar disponibilidad
 * - Reservar asiento
 * - Cancelar reserva
 * - Liberar memoria
 * * @author Angel Vega
 * * @date 14/08/2025
 * * @license EUVA -> Consultar el repositorio de la Licencia
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "reservas.h"

Asiento **sala; // Variable global para la sala de asientos

void inicializar_asientos() { // Inicializa la sala de asientos
    sala = (Asiento **) malloc(FILAS * sizeof(Asiento *));
    for(int i = 0; i < FILAS; i++) { // Asignar memoria para cada fila
        sala[i] = (Asiento *) malloc(COLUMNAS * sizeof(Asiento));
        for(int j = 0; j < COLUMNAS; j++) { // Inicializar cada asiento
            sala[i][j].ocupado = 0;
            strcpy(sala[i][j].nombre, "");
        }
    }
}

void mostrar_disponibilidad() { // Muestra el estado de los asientos
    printf("\nEstado de la sala (0=Libre, 1=Ocupado):\n");
    for(int i = 0; i < FILAS; i++) { // Mostrar estado de cada fila
        for(int j = 0; j < COLUMNAS; j++) { // Mostrar estado de cada asiento
            printf("%d ", sala[i][j].ocupado);
        }
        printf("\n");
    }
}

void reservar_asiento() { // Reserva un asiento si está libre
    int fila, col;
    char nombre[50];
    printf("Ingrese fila (0-%d): ", FILAS-1);
    scanf("%d", &fila);
    printf("Ingrese columna (0-%d): ", COLUMNAS-1);
    scanf("%d", &col);

    if(fila >= 0 && fila < FILAS && col >= 0 && col < COLUMNAS) { // Validar posición
        if(sala[fila][col].ocupado == 0) { // Verificar si el asiento está libre
            printf("Ingrese nombre: ");
            scanf("%s", nombre);
            sala[fila][col].ocupado = 1;
            strcpy(sala[fila][col].nombre, nombre);
            printf("Reserva realizada con exito.\n");
        } else { // Si el asiento ya está ocupado
            printf("El asiento ya esta ocupado.\n");
        }
    } else { // Si la posición es inválida
        printf("Posicion invalida.\n");
    }
}

void cancelar_reserva() { // Cancela una reserva si el asiento está ocupado
    int fila, col;
    printf("Ingrese fila: ");
    scanf("%d", &fila);
    printf("Ingrese columna: ");
    scanf("%d", &col);

    if(fila >= 0 && fila < FILAS && col >= 0 && col < COLUMNAS) { // Validar posición
        if(sala[fila][col].ocupado == 1) { // Verificar si el asiento está ocupado
            sala[fila][col].ocupado = 0;
            strcpy(sala[fila][col].nombre, "");
            printf("Reserva cancelada.\n");
        } else { // Si el asiento ya está libre
            printf("El asiento ya estaba libre.\n");
        }
    } else { // Si la posición es inválida
        printf("Posicion invalida.\n");
    }
}

void liberar_memoria() { // Libera la memoria asignada para la sala de asientos
    for(int i = 0; i < FILAS; i++) { // Liberar cada fila
        free(sala[i]);
    }
    free(sala);
}
