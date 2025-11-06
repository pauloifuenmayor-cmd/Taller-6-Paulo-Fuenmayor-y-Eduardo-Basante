#ifndef FUNCIONES_H
#define FUNCIONES_H

#define MAX 10
#define LONG_NOMBRE 50

void ingresarProductos(char nombres[MAX][LONG_NOMBRE], float precios[MAX], int n);
float calcularTotal(float precios[MAX], int n);
float calcularPromedio(float precios[MAX], int n);
int encontrarMasCaro(float precios[MAX], int n);
int encontrarMasBarato(float precios[MAX], int n);
int buscarProducto(char nombres[MAX][LONG_NOMBRE], float precios[MAX], int n, char nombreBuscado[LONG_NOMBRE]);

#endif
