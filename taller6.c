#include <stdio.h>
#include <string.h>
#include "funciones.h"

int main() {
    char nombres[MAX][LONG_NOMBRE];
    float precios[MAX];
    int n;

    printf("Ingrese el número de productos (máx. %d): ", MAX);
    scanf("%d", &n);

    if (n > MAX || n <= 0) {
        printf("Cantidad no válida.\n");
        return 0;
    }

    ingresarProductos(nombres, precios, n);

    printf("\n--- Resultados ---\n");
    printf("Precio total del inventario: %.2f\n", calcularTotal(precios, n));
    printf("Precio promedio: %.2f\n", calcularPromedio(precios, n));

    int indiceCaro = encontrarMasCaro(precios, n);
    int indiceBarato = encontrarMasBarato(precios, n);
    printf("Producto más caro: %s (%.2f)\n", nombres[indiceCaro], precios[indiceCaro]);
    printf("Producto más barato: %s (%.2f)\n", nombres[indiceBarato], precios[indiceBarato]);

    char buscar[LONG_NOMBRE];
    printf("\nIngrese el nombre del producto a buscar: ");
    scanf(" %[^\n]", buscar);

    int indice = buscarProducto(nombres, precios, n, buscar);
    if (indice != -1) {
        printf("El producto '%s' tiene un precio de %.2f\n", nombres[indice], precios[indice]);
    } else {
        printf("Producto no encontrado.\n");
    }

    return 0;
}
