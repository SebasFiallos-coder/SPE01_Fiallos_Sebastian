#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

volatile int tiempo;

void CALLBACK mi_manejador(HWND hwnd, UINT uMsg, UINT_PTR idEvent, DWORD dwTime) {
    if (tiempo > 0) {
        printf("Faltan %d segundos...\n", tiempo);
        fflush(stdout);
        tiempo--;
    } else {
        printf("BOOM\n");
        PostQuitMessage(0);
    }
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Uso: %s <segundos>\n", argv[0]);
        return 1;
    }

    tiempo = atoi(argv[1]);
    SetTimer(NULL, 1, 1000, mi_manejador);

    MSG msg;
    while (GetMessage(&msg, NULL, 0, 0)) {
        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }

    return 0;
}

