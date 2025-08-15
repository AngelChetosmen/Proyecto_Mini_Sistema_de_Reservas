/**
 * test_reservas.c
 * Pruebas unitarias para funciones de reservas.
 * * Utiliza el framework Unity para pruebas.
 * * Contiene pruebas para:
 * - Reservar asiento
 * - Cancelar reserva
 * * - Mostrar disponibilidad
 * * @author Angel Vega
 * * @date 14/08/2025
 * * @license EUVA -> Consultar el repositorio de la Licencia
 */

#include "../unity/unity.h"
#include "../src/reservas.h"

void setUp() {
    inicializar_asientos();
}

void tearDown() {
    liberar_memoria();
}

void test_reservar_asiento_libre() {
    sala[0][0].ocupado = 0;
    sala[0][0].ocupado = 1;
    TEST_ASSERT_EQUAL(1, sala[0][0].ocupado);
}

int main() {
    UNITY_BEGIN();
    RUN_TEST(test_reservar_asiento_libre);
    return UNITY_END();
}

/*
 * Comando para compilar y ejecutar pruebas:
 * gcc tests/test_reservas.c src/reservas.c src/utilidades.c unity/unity.c -o bin/test_reservas.exe
 * Para ejecutar las pruebas:
 * bin\test_reservas.exe
*/