#include <stdio.h>
#include <locale.h>

struct Quarto {
            int numero;
            int ocupado;
            char nomeHospede[100];
            char cpf[15];
            int dias;
        };

int main () {

    printf("Sistema de Reserva de Hot�is")


        struct Quarto hotel [TOTAL_QUARTOS];
        int opcao, c

        for (int i = 0; i < TOTAL_QUARTOS; i++) {
        hotel[i].numero = 101 + i;
        hotel[i].ocupado = 0;
        hotel[i].nomeHospede[0] = '\0';
        hotel[i].dias = 0;
    }

    do {
        printf("\n=== SISTEMA DE RESERVA DE HOTEL ===\n");
        printf("1. Listar status dos quartos\n");
        printf("2. Realizar reserva (Check-in)\n");
        printf("3. Realizar Check-out\n");
        printf("4. Buscar hospede por nome\n");
        printf("0. Sair\n");
        printf("Escolha uma opcao: ");
    }

switch (opcao) {
    case 1: {
        int totalOcupados = 0;
        printf("\n--- SITUAÇÃO DOS QUARTOS---\n");
        for (int i = 0; i < TOTAL_QUARTOS; i++) {
            if (hotel[i].ocupado == 1) {
                printf("Quarto %d: [OCUPADO] - Hospede: %s | Diarias: %d\n",
                    hotel[i].numero, hotel[i].nomeHospede, hotel[i].dias);
                totalOcupados++;
            } else {
                printf("Quarto %d: [LIVRE]\n", hotel[i].numero);
            }
        }
        printf("Total ocupados %d/%d\n", totalOcupados, TOTAL_QUARTOS);
        break
    }
}
}
