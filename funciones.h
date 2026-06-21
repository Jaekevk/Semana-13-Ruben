#ifndef FUNCIONES_H
#define FUNCIONES_H

typedef struct {
    int id;
    char marca[30];
    char modelo[30];
    char tipo[20];
    int anio;
    float precio;
    char estado[15];
    int disponible;  
} Vehiculo;
#endif 
void agregarVehiculo();
void mostrarVehiculos();
void buscarCasoRuben();
