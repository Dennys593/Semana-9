#define MAX 10

typedef struct {

    int id;
    char titulo[100];
    char autor[50];
    int anio;
    char estado[20];

} Libro;

void registrarLibro(Libro libros[], int *cantidad);
void mostrarLibros(Libro libros[], int cantidad);
void buscarLibro(Libro libros[], int cantidad);
void actualizarEstado(Libro libros[], int cantidad);
void eliminarLibro(Libro libros[], int *cantidad);
int validarIdUnico(Libro libros[], int cantidad, int id);