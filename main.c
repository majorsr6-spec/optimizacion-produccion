#include <stdio.h>
#include "productos.h"

int main()
{
    struct Producto productos[MAX_PRODUCTOS];
    int n = 0;
    int opcion;
    do{
        printf("\n=========MENU=========\n");
        printf("1. Ingresar productos\n");
        printf("2. Mostrar productos\n");
        printf("3. Editar productos\n");
        printf("4. Eliminar productos\n");
        printf("5. Calcular productos\n");
        printf("6. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);
        switch(opcion){
            case 1:
            ingresarProductos(productos, &n);
            break;
            case 2:
            mostrarProductos(productos, n);
            break;
            case 3:
            editarProducto(productos, n);
            break;
            case 4:
            eliminarProducto(productos, &n);
            break;
            case 5: 
            calcularProduccion(productos, n);
            break;
            case 6:
            printf("\nFin del programa.\n");
            break;
            default:
            printf("\nOpcion invalida.\n");
            
        }
    } while(opcion !=6);
    return 0;
}
