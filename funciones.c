#include <stdio.h>
#include <string.h>
#include "funciones.h"

void agregarVehiculo(){
    FILE *archivo = fopen("vehiculos.dat", "ab");

    if (archivo == NULL) {
        printf("Error intente de nuevo.\n");
        return;
    }
    Vehiculo v;
    printf("\nID: ");
    scanf("%d", &v.id);

    printf("Marca: ");
    scanf("%s", v.marca);

    printf("Modelo: ");
    scanf("%s", v.modelo);

    printf("Tipo: ");
    scanf("%s", v.tipo);

    printf("Anio: ");
    scanf("%d", &v.anio);

    printf("Precio: ");
    scanf("%f", &v.precio);

    printf("Estado (Nuevo/Usado): ");
    scanf("%s", v.estado);

    v.disponible = 1;

    fwrite(&v, sizeof(Vehiculo), 1, archivo);

    fclose(archivo);

    printf("Vehiculo registrado correctamente.\n");
}

void mostrarVehiculos(){
    FILE *archivo = fopen("vehiculos.dat", "rb");

    if (archivo == NULL) {
        printf("No existen vehiculos registrados.\n");
        return;
    }

    Vehiculo v;
    printf("\nINVENTARIO \n");
    while (fread(&v, sizeof (Vehiculo),1,archivo)) {
        printf("\nID: %d", v.id);
        printf("\nMarca: %s", v.marca);
        printf("\nModelo: %s", v.modelo);
        printf("\nTipo: %s", v.tipo);
        printf("\nAnio: %d", v.anio);
        printf("\nPrecio: %.2f", v.precio);
        printf("\nEstado: %s", v.estado);
        printf("\nDisponible: %s\n",
         v.disponible ? "Si" : "No");
    }

    fclose(archivo);
}
void buscarCasoRuben() {
    FILE *archivo = fopen("vehiculos.dat", "rb");

    if (archivo == NULL) {
        printf("No hay registrados.\n");
        return;
    }
    Vehiculo v;
    int encontrados = 0;

    printf("\nOPCIONES\n");

    while (fread(&v, sizeof(Vehiculo), 1, archivo)) {

        if (strcmp(v.marca, "Chevrolet") == 0 &&
            strcmp(v.tipo, "Camioneta") == 0 &&
            strcmp(v.estado, "Usado") == 0 &&
            v.precio <= 14000 &&
            v.disponible == 1) {
            printf("\nID: %d", v.id);
            printf("\nModelo: %s", v.modelo);
            printf("\nAnio: %d", v.anio);
            printf("\nPrecio: %.2f\n", v.precio);
            encontrados++;
        }
    }
    if (encontrados == 0) {
        printf("\nNo existen vehiculos que cumplan los requisitos.\n");
    }
    fclose(archivo);
}