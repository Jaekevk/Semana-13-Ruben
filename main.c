#include <stdio.h>
#include <string.h>
#include "funciones.h"

int main() {
    int opcion;
    do {
        printf("\n===== SGIC =====\n");
        printf("1. Agregar vehiculo\n");
        printf("2. Mostrar vehiculos\n");
        printf("3. Buscar para Ruben\n");
        printf("4. Salir\n");
        printf("Opcion: ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                agregarVehiculo();
                break;
            case 2:
                mostrarVehiculos();
                break;
            case 3:
                buscarCasoRuben();
                break;
            case 4:
                printf("Saliendo...\n");
                break;
            default:
                printf("Opcion invalida.\n");
        }

    } while (opcion != 4);

    return 0;
}