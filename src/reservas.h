/**
 * reservas.h
 * Definiciones y prototipos para gestión de asientos.
 */

#ifndef RESERVAS_H
#define RESERVAS_H

#define FILAS 5
#define COLUMNAS 5

typedef struct {
    int ocupado;   // 0 = libre, 1 = ocupado
    char nombre[50];
} Asiento;

extern Asiento **sala; // Declaración de variable global para la sala

void inicializar_asientos();
void mostrar_disponibilidad();
void reservar_asiento();
void cancelar_reserva();
void liberar_memoria();


#endif
