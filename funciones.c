#include <stdio.h>
#include <string.h>
#include "funciones.h"

int validarIdUnico(Libro libros[], int cantidad, int id) {

    for(int i = 0; i < cantidad; i++) {

        if(libros[i].id == id) {
            return 0;
        }
    }

    return 1;
}

void registrarLibro(Libro libros[], int *cantidad) {

    int id;

    if(*cantidad >= MAX) {

        printf("\nNo se pueden agregar mas libros.\n");
        return;
    }

    printf("\nIngrese ID del libro: ");

    if(scanf("%d", &id) != 1) {

        printf("\nDebe ingresar un numero.\n");

        while(getchar() != '\n');

        return;
    }

    if(validarIdUnico(libros, *cantidad, id) == 0) {

        printf("\nEl ID ya existe.\n");
        return;
    }

    libros[*cantidad].id = id;

    getchar();

    printf("Ingrese titulo: ");
    fgets(libros[*cantidad].titulo, 100, stdin);
    libros[*cantidad].titulo[strcspn(libros[*cantidad].titulo, "\n")] = 0;

    printf("Ingrese autor: ");
    fgets(libros[*cantidad].autor, 50, stdin);
    libros[*cantidad].autor[strcspn(libros[*cantidad].autor, "\n")] = 0;

    printf("Ingrese anio de publicacion: ");

    if(scanf("%d", &libros[*cantidad].anio) != 1) {

        printf("\nDebe ingresar un numero.\n");

        while(getchar() != '\n');

        return;
    }

    strcpy(libros[*cantidad].estado, "Disponible");

    (*cantidad)++;

    printf("\nLibro registrado correctamente.\n");
}

void mostrarLibros(Libro libros[], int cantidad) {

    if(cantidad == 0) {

        printf("\nNo hay libros registrados.\n");
        return;
    }

    printf("\n%-5s %-25s %-20s %-10s %-15s\n",
           "ID", "Titulo", "Autor", "Anio", "Estado");

    for(int i = 0; i < cantidad; i++) {

        printf("%-5d %-25s %-20s %-10d %-15s\n",
               libros[i].id,
               libros[i].titulo,
               libros[i].autor,
               libros[i].anio,
               libros[i].estado);
    }
}

void buscarLibro(Libro libros[], int cantidad) {

    int opcion;
    int id;
    int encontrado = 0;
    char titulo[100];

    printf("\nBuscar por:");
    printf("\n1. ID");
    printf("\n2. Titulo");
    printf("\nSeleccione opcion: ");

    if(scanf("%d", &opcion) != 1) {

        printf("\nDebe ingresar un numero.\n");

        while(getchar() != '\n');

        return;
    }

    if(opcion == 1) {

        printf("Ingrese ID: ");

        if(scanf("%d", &id) != 1) {

            printf("\nDebe ingresar un numero.\n");

            while(getchar() != '\n');

            return;
        }

        for(int i = 0; i < cantidad; i++) {

            if(libros[i].id == id) {

                printf("\nID: %d", libros[i].id);
                printf("\nTitulo: %s", libros[i].titulo);
                printf("\nAutor: %s", libros[i].autor);
                printf("\nAnio: %d", libros[i].anio);
                printf("\nEstado: %s\n", libros[i].estado);

                encontrado = 1;
            }
        }

    } else if(opcion == 2) {

        getchar();

        printf("Ingrese titulo: ");

        fgets(titulo, 100, stdin);
        titulo[strcspn(titulo, "\n")] = 0;

        for(int i = 0; i < cantidad; i++) {

            if(strcmp(libros[i].titulo, titulo) == 0) {

                printf("\nID: %d", libros[i].id);
                printf("\nTitulo: %s", libros[i].titulo);
                printf("\nAutor: %s", libros[i].autor);
                printf("\nAnio: %d", libros[i].anio);
                printf("\nEstado: %s\n", libros[i].estado);

                encontrado = 1;
            }
        }

    } else {

        printf("\nOpcion invalida.\n");
        return;
    }

    if(encontrado == 0) {
        printf("\nLibro no encontrado.\n");
    }
}

void actualizarEstado(Libro libros[], int cantidad) {

    int id;

    printf("\nIngrese ID del libro: ");

    if(scanf("%d", &id) != 1) {

        printf("\nDebe ingresar un numero.\n");

        while(getchar() != '\n');

        return;
    }

    for(int i = 0; i < cantidad; i++) {

        if(libros[i].id == id) {

            if(strcmp(libros[i].estado, "Disponible") == 0) {
                strcpy(libros[i].estado, "Prestado");
            } else {
                strcpy(libros[i].estado, "Disponible");
            }

            printf("\nEstado actualizado correctamente.\n");
            return;
        }
    }

    printf("\nLibro no encontrado.\n");
}

void eliminarLibro(Libro libros[], int *cantidad) {

    int id;

    printf("\nIngrese ID del libro a eliminar: ");

    if(scanf("%d", &id) != 1) {

        printf("\nDebe ingresar un numero.\n");

        while(getchar() != '\n');

        return;
    }

    for(int i = 0; i < *cantidad; i++) {

        if(libros[i].id == id) {

            for(int j = i; j < *cantidad - 1; j++) {
                libros[j] = libros[j + 1];
            }

            (*cantidad)--;

            printf("\nLibro eliminado correctamente.\n");
            return;
        }
    }

    printf("\nLibro no encontrado.\n");
}