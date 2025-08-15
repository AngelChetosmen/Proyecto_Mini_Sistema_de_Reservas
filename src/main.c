/**
 * main.c
 * Programa principal para el Mini Sistema de Reservas de Cine.
 * 
 * Contiene el menú principal y la interacción con el usuario para:
 * - Consultar disponibilidad
 * - Reservar asiento
 * - Cancelar reserva
 * 
 * @author Angel Vega
 * @date 14/08/2025
 * @license EUVA -> Consultar el repositorio de la Licencia
 */

#include <stdio.h>
#include <stdlib.h>
#include "reservas.h"
#include "utilidades.h"

int main() {
    int opcion;
    inicializar_asientos();

    do {
        printf("\n=== MINI SISTEMA DE RESERVAS DE CINE ===\n");
        printf("1. Consultar disponibilidad\n");
        printf("2. Reservar asiento\n");
        printf("3. Cancelar reserva\n");
        printf("0. Salir\n");
        printf("=========================================\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {
            case 1:
                mostrar_disponibilidad();
                break;
            case 2:
                reservar_asiento();
                break;
            case 3:
                cancelar_reserva();
                break;
            case 0:
                liberar_memoria();
                printf("Saliendo del sistema...\n");
                break;
            default:
                printf("Opcion no valida.\n");
        }
    } while(opcion != 0);

    return 0;
}
