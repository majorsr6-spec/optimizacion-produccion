#ifndef PRODUCTOS_H
#define PRODUCTOS_H
#define MAX_PRODUCTOS 5
#define MAX_NOMBRE 50
struct Producto {
    char nombre[MAX_NOMBRE];
    int cantidadDemandada;
    float tiempoFabricacion;
    int recursosPorUnidad;
};
void ingresarProductos(struct Producto productos[], int *n);
void mostrarProductos(struct Producto productos[], int n);
void editarProducto(struct Producto productos[], int n);
void eliminarProducto(struct Producto productos[], int *n);
int buscarProducto(struct Producto productos[], int n, char nombre[]);
void calcularProduccion(struct Producto productos[], int n);
#endif
