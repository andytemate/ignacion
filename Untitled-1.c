#include <stdio.h>
#include <string.h>

#define MAX 5

void ingresarProductos(char nombres[MAX][50], int cantidades[], float tiempos[], int recursos[]) {
    int i;

    for (i = 0; i < MAX; i++) {
        printf("\nProducto %d\n", i + 1);

        printf("Ingrese nombre del producto: ");
        scanf(" %[^\n]", nombres[i]);

        printf("Ingrese cantidad demandada: ");
        scanf("%d", &cantidades[i]);

        printf("Ingrese tiempo de fabricacion por unidad: ");
        scanf("%f", &tiempos[i]);

        printf("Ingrese recursos por unidad: ");
        scanf("%d", &recursos[i]);
    }
}

void mostrarProductos(char nombres[MAX][50], int cantidades[], float tiempos[], int recursos[]) {
    int i;

    printf("\n--- LISTA DE PRODUCTOS ---\n");

    for (i = 0; i < MAX; i++) {
        if (strlen(nombres[i]) > 0) {
            printf("\nProducto %d\n", i + 1);
            printf("Nombre: %s\n", nombres[i]);
            printf("Cantidad: %d\n", cantidades[i]);
            printf("Tiempo por unidad: %.2f\n", tiempos[i]);
            printf("Recursos por unidad: %d\n", recursos[i]);
        }
    }
}

void calcularTotales(int cantidades[], float tiempos[], int recursos[]) {
    int i;
    float tiempoTotal = 0;
    int recursosTotales = 0;
    float tiempoDisponible;
    int recursosDisponibles;

    for (i = 0; i < MAX; i++) {
        tiempoTotal += cantidades[i] * tiempos[i];
        recursosTotales += cantidades[i] * recursos[i];
    }

    printf("\nTiempo total requerido: %.2f\n", tiempoTotal);
    printf("Recursos totales requeridos: %d\n", recursosTotales);

    printf("\nIngrese tiempo disponible de la fabrica: ");
    scanf("%f", &tiempoDisponible);

    printf("Ingrese recursos disponibles: ");
    scanf("%d", &recursosDisponibles);

    if (tiempoTotal <= tiempoDisponible && recursosTotales <= recursosDisponibles) {
        printf("\nLa fabrica SI puede cumplir con la demanda.\n");
    } else {
        printf("\nLa fabrica NO puede cumplir con la demanda.\n");
    }
}

void editarProducto(char nombres[MAX][50], int cantidades[], float tiempos[], int recursos[]) {
    char buscar[50];
    int i, encontrado = 0;

    printf("\nIngrese el nombre del producto a editar: ");
    scanf(" %[^\n]", buscar);

    for (i = 0; i < MAX; i++) {
        if (strcmp(nombres[i], buscar) == 0) {
            encontrado = 1;

            printf("\nNuevo nombre: ");
            scanf(" %[^\n]", nombres[i]);

            printf("Nueva cantidad: ");
            scanf("%d", &cantidades[i]);

            printf("Nuevo tiempo por unidad: ");
            scanf("%f", &tiempos[i]);

            printf("Nuevos recursos por unidad: ");
            scanf("%d", &recursos[i]);

            printf("\nProducto editado correctamente.\n");
            break;
        }
    }

    if (!encontrado) {
        printf("\nProducto no encontrado.\n");
    }
}

void eliminarProducto(char nombres[MAX][50], int cantidades[], float tiempos[], int recursos[]) {
    char buscar[50];
    int i, encontrado = 0;

    printf("\nIngrese el nombre del producto a eliminar: ");
    scanf(" %[^\n]", buscar);

    for (i = 0; i < MAX; i++) {
        if (strcmp(nombres[i], buscar) == 0) {
            encontrado = 1;

            strcpy(nombres[i], "");
            cantidades[i] = 0;
            tiempos[i] = 0;
            recursos[i] = 0;

            printf("\nProducto eliminado correctamente.\n");
            break;
        }
    }

    if (!encontrado) {
        printf("\nProducto no encontrado.\n");
    }
}

int main() {
    char nombres[MAX][50] = {""};
    int cantidades[MAX] = {0};
    float tiempos[MAX] = {0};
    int recursos[MAX] = {0};

    int opcion;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Ingresar productos\n");
        printf("2. Mostrar productos\n");
        printf("3. Calcular produccion\n");
        printf("4. Editar producto\n");
        printf("5. Eliminar producto\n");
        printf("6. Salir\n");
        printf("Seleccione una opcion: ");
        scanf("%d", &opcion);

        switch(opcion) {
            case 1:
                ingresarProductos(nombres, cantidades, tiempos, recursos);
                break;

            case 2:
                mostrarProductos(nombres, cantidades, tiempos, recursos);
                break;

            case 3:
                calcularTotales(cantidades, tiempos, recursos);
                break;

            case 4:
                editarProducto(nombres, cantidades, tiempos, recursos);
                break;

            case 5:
                eliminarProducto(nombres, cantidades, tiempos, recursos);
                break;

            case 6:
                printf("\nPrograma finalizado.\n");
                break;

            default:
                printf("\nOpcion invalida.\n");
        }

    } while(opcion != 6);

    return 0;
}