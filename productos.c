#include <stdio.h>
#include <string.h>
#include "productos.h"

void ingresarProductos(struct Producto productos[], int *n){
    int i;

    printf("\nCantidad de productos a ingresar (maximo %d): ", MAX_PRODUCTOS);
    scanf("%d", n);

    if(*n > MAX_PRODUCTOS){
        printf("\nExcede el limite permitido.\n");
        *n = MAX_PRODUCTOS;
    }

    for(i = 0; i < *n; i++){
        printf("\n----- Producto %d -----\n", i + 1);

        printf("Nombre del producto: ");
        scanf("%s", productos[i].nombre);

        printf("Cantidad demandada: ");
        scanf("%d", &productos[i].cantidadDemandada);

        printf("Tiempo de fabricacion por unidad: ");
        scanf("%f", &productos[i].tiempoFabricacion);

        printf("Recursos por unidad: ");
        scanf("%d", &productos[i].recursosPorUnidad);
    }
}

void mostrarProductos(struct Producto productos[], int n){
    int i;

    if(n == 0){
        printf("\nNo existen productos.\n");
        return;
    }

    for(i = 0; i < n; i++){
        printf("\n----- Producto %d -----\n", i + 1);

        printf("Nombre: %s\n", productos[i].nombre);
        printf("Cantidad demandada: %d\n", productos[i].cantidadDemandada);
        printf("Tiempo de fabricacion: %.2f\n", productos[i].tiempoFabricacion);
        printf("Recursos por unidad: %d\n", productos[i].recursosPorUnidad);
    }
}

int buscarProducto(struct Producto productos[], int n, char nombre[]){
    int i;

    for(i = 0; i < n; i++){
        if(strcmp(productos[i].nombre, nombre) == 0){
            return i;
        }
    }

    return -1;
}

void editarProducto(struct Producto productos[], int n){
    char nombre[MAX_NOMBRE];
    int pos;

    printf("\nIngrese producto a editar: ");
    scanf("%s", nombre);

    pos = buscarProducto(productos, n, nombre);

    if(pos == -1){
        printf("\nProducto no encontrado.\n");
    }else{
        printf("Nuevo nombre: ");
        scanf("%s", productos[pos].nombre);

        printf("Nueva cantidad demandada: ");
        scanf("%d", &productos[pos].cantidadDemandada);

        printf("Nuevo tiempo de fabricacion: ");
        scanf("%f", &productos[pos].tiempoFabricacion);

        printf("Nuevos recursos por unidad: ");
        scanf("%d", &productos[pos].recursosPorUnidad);

        printf("\nProducto editado correctamente.\n");
    }
}

void eliminarProducto(struct Producto productos[], int *n){
    char nombre[MAX_NOMBRE];
    int pos;
    int i;

    printf("\nIngrese producto a eliminar: ");
    scanf("%s", nombre);

    pos = buscarProducto(productos, *n, nombre);

    if(pos == -1){
        printf("\nProducto no encontrado.\n");
    }else{
        for(i = pos; i < *n - 1; i++){
            productos[i] = productos[i + 1];
        }

        (*n)--;

        printf("\nProducto eliminado correctamente.\n");
    }
}

void calcularProduccion(struct Producto productos[], int n){
    float tiempoDisponible;
    int recursosDisponibles;

    float tiempoTotal = 0;
    int recursosTotales = 0;

    int i;

    if(n == 0){
        printf("\nNo existen productos registrados.\n");
        return;
    }

    printf("\nTiempo disponible: ");
    scanf("%f", &tiempoDisponible);

    printf("Recursos disponibles: ");
    scanf("%d", &recursosDisponibles);

    for(i = 0; i < n; i++){
        tiempoTotal += productos[i].cantidadDemandada *
                       productos[i].tiempoFabricacion;

        recursosTotales += productos[i].cantidadDemandada *
                           productos[i].recursosPorUnidad;
    }

    printf("\nTiempo total requerido: %.2f\n", tiempoTotal);
    printf("Recursos totales requeridos: %d\n", recursosTotales);

    if(tiempoTotal <= tiempoDisponible &&
       recursosTotales <= recursosDisponibles){

        printf("\nLa fabrica SI puede cumplir la produccion.\n");

    }else{

        printf("\nLa fabrica NO puede cumplir la produccion.\n");
    }
}