#include <stdio.h>
#include "funciones.h"

int main() {

    Libro libros[MAX];
    int cantidad = 0;
    int opcion;

    do {

        printf("\n      MENU BIBLIOTECA      ");
        printf("\n1. Registrar libro");
        printf("\n2. Mostrar libros");
        printf("\n3. Buscar libro");
        printf("\n4. Actualizar estado");
        printf("\n5. Eliminar libro");
        printf("\n6. Salir\n");
        printf("\nSeleccione una opcion");
        printf("\n>> ");

        if(scanf("%d", &opcion) != 1) {

            printf("\nDebe ingresar un numero.\n");

            while(getchar() != '\n');

            opcion = 0;

            continue;
        }

        switch(opcion) {

            case 1:
                registrarLibro(libros, &cantidad);
                break;

            case 2:
                mostrarLibros(libros, cantidad);
                break;

            case 3:
                buscarLibro(libros, cantidad);
                break;

            case 4:
                actualizarEstado(libros, cantidad);
                break;

            case 5:
                eliminarLibro(libros, &cantidad);
                break;

            case 6:
                printf("\nSaliendo del programa...\n");
                break;

            default:
                printf("\nOpcion invalida.\n");
        }

    } while(opcion != 6);

    return 0;
}