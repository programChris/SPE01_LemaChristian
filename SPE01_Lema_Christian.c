#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <unistd.h>

volatile sig_atomic_t tiempo = 0;

void mi_manejador(int sig) {
    (void)sig;
    if (tiempo > 0) {
        printf("Faltan %d segundos...\n", tiempo);
        tiempo--;
        alarm(1);
    } else {
        printf("BOOM\n");
        exit(0);
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Uso: %s <segundos>\n", argv[0]);
        return 1;
    }

    int inicial = atoi(argv[1]);
    if (inicial <= 0) {
        fprintf(stderr, "Ingrese un numero entero mayor a 0.\n");
        return 1;
    }

    tiempo = inicial;
    signal(SIGALRM, mi_manejador);
    alarm(1);

    while (1) {
        pause();
    }

    return 0;
}
