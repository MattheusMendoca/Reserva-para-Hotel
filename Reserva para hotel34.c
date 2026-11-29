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

    if (scanf("%d", &opcao) != 1) {
        printf("Entrada invalida! Digite um numero. \n"):
        while ((c = getchar()) != '\n' && c != EOF);
        continue;
    }
        while ((c = getchar()) != '\n' && c != EOF);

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
    case 2; {
        int numQuarto, indice = -1;

        printf("\nDigite o numero do quarto desejado (101 a %d): ", 100 + TOTAL_QUARTOS);
        scanf("%d", &numQuarto);
        while ((c = getchar()) != '\n' && c != EOF);

        for (int i = 0; i < TOTAL_QUARTOS; i++) {
            if (hotel[i].numero == numQuarto) {
                indice = i;
                break;
            }
        }
        if (indice == -1) {
            printf("Erro: Quarto inexistente. \n");
            break;
        }
        if (hotel[indice].ocupado == 1) {
            printf("Erro: O quarto %d ja esta ocupado por %s.\n", numQuarto, hotel[indice].nomeHospede);
            break;
        }
        printf("Nome completo do hospede");
        fgets(hotel[indice].nomeHospede[j] != '\0'; j++) {
            if (hotel[indice].nomeHospede[j] == '\n') {
                hotel[indice].nomeHospede[j] = '\0';
                break;
            }
        }
        printf("CPF do hospede: ");
        fgets(hotel[indice].cpf)
    }
}
}
