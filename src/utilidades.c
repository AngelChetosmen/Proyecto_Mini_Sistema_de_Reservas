/**
 * utilidades.c
 * Funciones auxiliares para el sistema.
 */

#include <stdio.h>
#include "utilidades.h"

void limpiar_buffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        // Limpiar el buffer de entrada
    }
}