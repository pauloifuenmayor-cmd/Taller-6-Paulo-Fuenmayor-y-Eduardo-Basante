#include <stdio.h>
#include <string.h>
#include "funciones.h"

void ingresarProductos(char nombres[MAX][LONG_NOMBRE], float precios[MAX], int n) {
    for (int i = 0; i < n; i++) {
        printf("Ingrese el nombre del producto %d: ", i + 1);
        scanf(" %[^\n]", nombres[i]);
        printf("Ingrese el precio del producto %d: ", i + 1);
        scanf("%f", &precios[i]);
    }
}

float calcularTotal(float precios[MAX], int n) {
    float total = 0;
    for (int i = 0; i < n; i++) {
        total += precios[i];
    }
    return total;
}

float calcularPromedio(float precios[MAX], int n) {
    return calcularTotal(precios, n) / n;
}

int encontrarMasCaro(float precios[MAX], int n) {
int indice = 0;
    for (int i = 1; i < n; i++) {
        if (precios[i] > precios[indice]) {
            indice = i;
        }
    }
    return indice;
}

int encontrarMasBarato(float precios[MAX], int n) {
    int indice = 0;
    for (int i = 1; i < n; i++) {
        if (precios[i] < precios[indice]) {
            indice = i;
        }
    }
    return indice;
}
int buscarProducto(char nombres[MAX][LONG_NOMBRE], float precios[MAX], int n, char nombreBuscado[LONG_NOMBRE]) {
    for (int i = 0; i < n; i++) {
        if (strcmp(nombres[i], nombreBuscado) == 0) {
            return i;
        }
    }
    return -1;
}
