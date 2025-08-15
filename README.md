# Mini Sistema de Reservas (Cine)

> [!NOTE]  
> El proyecto Mini Sistema de Reservas (Cine) ha sido desarrollado por:  
> - J.A. Vega Reyes (AngelChetosmen) – Autor y propietario de este repositorio.  

Este proyecto fue desarrollado para reforzar la programación estructurada en lenguaje C, empleando buenas prácticas de manejo de memoria y estructura modular. Se ha diseñado con el objetivo de demostrar:

- Gestión de estado en memoria (asientos reservados/libres).
- Validación de reglas de negocio (no permitir reservar asientos ya ocupados, control de cancelaciones).
- Ejecución de pruebas unitarias para funciones críticas utilizando Unity Framework.

> [!IMPORTANT]  
> Este proyecto se ha implementado, probado y ejecutado en:  
> - Lenguaje C (GCC 13.x o superior)  
> - Sistema Operativo: Windows 10 / Windows 11 (también compatible con Linux)  
> - Compilador: MinGW o cualquier compilador C compatible con estándar ANSI C.  
> - Framework de pruebas: Unity (versión más reciente al momento del desarrollo)  

Si quieres visualizar directamente el código fuente, puedes acceder al repositorio en:  
```
https://github.com/AngelChetosmen/Proyecto_Mini_Sistema_de_Reservas  
```  

> [!CAUTION]  
> Es posible que la estructura de carpetas cambie en futuras versiones, por lo que se recomienda leer este README antes de ejecutar el proyecto si descargas una versión actualizada.

> [!WARNING]  
> Para poder ejecutar correctamente las pruebas unitarias, es necesario que la carpeta `unity/` contenga el código fuente del framework Unity (`unity.c`, `unity.h`), ya que no se incluye en el repositorio por razones de licencia.

---

## Descripción

El proyecto Mini Sistema de Reservas (Cine) es un programa en lenguaje C que permite:

- Consultar la disponibilidad de asientos en una sala de cine.
- Reservar un asiento específico (filas y columnas).
- Cancelar una reserva existente.

El sistema utiliza memoria dinámica (`malloc` / `free`) para gestionar la sala de asientos y evita fugas de memoria al liberar los recursos al salir del programa.

---

## Estructura del Proyecto

El proyecto está organizado en carpetas para separar código fuente, datos, pruebas y binarios:

- **Configuración y documentación:**  
  - `README.md`: Documento principal con descripción y uso del proyecto.

- **Código fuente:**  
  - Carpeta `src/`:  
    - `main.c`: Punto de entrada del programa y menú principal.  
    - `reservas.c` / `reservas.h`: Lógica de gestión de asientos.  
    - `utilidades.c` / `utilidades.h`: Funciones auxiliares para manejo de entradas.

- **Datos:**  
  - Carpeta `data/`: Reservada para almacenamiento de persistencia futura; actualmente vacía o de uso opcional.

- **Binarios compilados:**  
  - Carpeta `bin/`: Contiene los ejecutables generados al compilar (`reservas.exe`, `test_reservas.exe`).

- **Pruebas unitarias:**  
  - Carpeta `tests/`:  
    - `test_reservas.c`: Pruebas de funciones críticas como `reservar_asiento()` y `cancelar_reserva()`.

- **Framework Unity:**  
  - Carpeta `unity/`: Contiene archivos del framework Unity para ejecución de pruebas.

---

## Funcionalidades Principales

- **Consultar disponibilidad:**  
  Muestra un mapa de la sala indicando qué asientos están libres (`0`) y cuáles ocupados (`1`).

- **Reservar asiento:**  
  - Permite seleccionar fila y columna.  
  - Solicita nombre del cliente.  
  - Valida que el asiento no esté ocupado.

- **Cancelar reserva:**  
  - Permite liberar un asiento ocupado.  
  - Valida que el asiento esté efectivamente reservado.

- **Pruebas unitarias:**  
  - Comprueban comportamiento esperado de funciones críticas.  
  - Validan que el sistema maneje correctamente casos límites.

---

## Requisitos

- Compilador C ANSI (GCC, Clang, MinGW o similar).
- Unity Framework para ejecutar las pruebas unitarias.
- Sistema operativo Windows, Linux o macOS.
- (Opcional) Make para compilar con un solo comando.

---

## Instalación y Ejecución

1. Clonar el repositorio:  
   ```
   git clone https://github.com/AngelChetosmen/Proyecto_Mini_Sistema_de_Reservas
   ```

2. Compilar el programa principal:  
   ```
   gcc src/main.c src/reservas.c src/utilidades.c -o bin/reservas.exe
   ```

3. Ejecutar el programa:  
   ```
   bin/reservas.exe
   ```

4. Compilar las pruebas unitarias:  
   ```
   gcc tests/test_reservas.c src/reservas.c src/utilidades.c unity/unity.c -o bin/test_reservas.exe
   ```

5. Ejecutar las pruebas:  
   ```
   bin/test_reservas.exe
   ```

---

## Contribuciones

Las contribuciones son bienvenidas. Para cambios importantes, abre un issue primero para discutir lo que te gustaría modificar.

---

## Licencia

Este proyecto está licenciado bajo los términos de la Licencia EUVA.  
Puedes consultar los términos completos aquí:  
```
https://github.com/AngelChetosmen/Licencia_y_Politicas_Generales_EUVA
```

El objetivo de este repositorio es permitir la consulta, análisis y mejora del código como material educativo. No se garantiza que otros desarrolladores, organizaciones o instituciones involucradas den su consentimiento para modificaciones derivadas. Se recomienda citar la fuente original para evitar problemas de plagio o conflictos futuros.

---

Saludos. :D