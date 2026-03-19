#include <graphics.h>
#include <conio.h>
#include <dos.h>

/* Definimos grOk manualmente por si la libreria no la carga correctamente */
#define GROK 0

struct Casa {
    int colorPared;
    int colorLuz;
};

void dibujar(struct Casa c) {
    /*  Dibujar Paredes (Rojo) */
    setfillstyle(SOLID_FILL, RED);
    bar(200, 200, 450, 400);

    /*  Dibujar Techo */
    setfillstyle(SOLID_FILL, DARKGRAY);
    {
        int puntos[] = {200, 200, 325, 100, 450, 200, 200, 200};
        fillpoly(4, puntos);
    }

    /* Dibujar Puerta */
    setfillstyle(SOLID_FILL, 6); /* Color cafe/marron */
    bar(230, 300, 280, 400);
    rectangle(230, 300, 280, 400);

    /* 4. Ventana con Luz Encendida (Amarillo) */
    setfillstyle(SOLID_FILL, YELLOW);
    bar(350, 250, 410, 310);
    
    /* Marcos de la ventana */
    setcolor(BLACK);
    rectangle(350, 250, 410, 310);
    line(350, 280, 410, 280);
    line(380, 250, 380, 310);
}

int main() {
    int gdriver = DETECT, gmode, errorcode;
    struct Casa miCasa;

    /* Inicializar variables del objeto */
    miCasa.colorPared = RED;
    miCasa.colorLuz = YELLOW;

    
    initgraph(&gdriver, &gmode, "C:\\TC20\\BIN");

    errorcode = graphresult();

    /* Usamos la constante definida arriba */
    if (errorcode != GROK) {
        printf("Error de graficos: %d\n", errorcode);
        getch();
        return 1;
    }

    /* Dibujar la casa */
    dibujar(miCasa);

    /* Mensaje de salida */
    setcolor(WHITE);
    outtextxy(200, 420, "Presiona una tecla...");

    getch();
    closegraph();
    return 0;
}