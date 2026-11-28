#include <stdio.h>
#include <locale.h>

int main () {

    printf("Sistema de Reserva de Hotéis")

        int numero [TOTAL_QUARTOS];
        int ocupado[TOTAL_QUARTOS];
        char nomehospede [TOTAL_QUARTOS][100];
        char cpf [TOTAL_QUARTOS][15];
        int dias [TOTOAL_QUARTOS];

        int opcao, c;

        for (int i = 0; i < TOTAL_QUARTOS; i++) {
        numero[i] = 101 + i;
        ocupado[i] = 0;
        strcpy(nomeHospede[i], "");
        strcpy(cpf[i], "");
        dias[i] = 0;
    }
}
