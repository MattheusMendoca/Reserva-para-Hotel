#include <stdio.h>
#include <locale.h>

#define TOTAL_QUARTOS 10
#define VALOR_DIARIA 150.00

struct Quarto {
    int numero;
    int ocupado;
    char nomeHospede[100];
    char cpf[15];
    int dias;
};

int main() {

    setlocale(LC_ALL, "");

    printf("Sistema de Reserva de Hoteis\n");

    struct Quarto hotel[TOTAL_QUARTOS];
    int opcao, c;

    for (int i = 0; i < TOTAL_QUARTOS; i++) {
        hotel[i].numero = 101 + i;
        hotel[i].ocupado = 0;
        hotel[i].nomeHospede[0] = '\0';
        hotel[i].cpf[0] = '\0';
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

        if (scanf("%d", &opcao) != 1) {
            printf("Entrada invalida! Digite um numero.\n");

            while ((c = getchar()) != '\n' && c != EOF);

            continue;
        }

        while ((c = getchar()) != '\n' && c != EOF);

        switch (opcao) {

            case 1: {
                int totalOcupados = 0;

                printf("\n--- SITUACAO DOS QUARTOS ---\n");

                for (int i = 0; i < TOTAL_QUARTOS; i++) {
                    if (hotel[i].ocupado == 1) {
                        printf("Quarto %d: [OCUPADO] - Hospede: %s | Diarias: %d\n",
                            hotel[i].numero,
                            hotel[i].nomeHospede,
                            hotel[i].dias);

                        totalOcupados++;
                    } else {
                        printf("Quarto %d: [LIVRE]\n", hotel[i].numero);
                    }
                }

                printf("Total ocupados %d/%d\n",
                    totalOcupados, TOTAL_QUARTOS);

                break;
            }

            case 2: {
                int numQuarto, indice = -1;

                printf("\nDigite o numero do quarto desejado (101 a %d): ",
                    100 + TOTAL_QUARTOS);

                if (scanf("%d", &numQuarto) != 1) {
                    printf("Entrada invalida!\n");

                    while ((c = getchar()) != '\n' && c != EOF);

                    break;
                }

                while ((c = getchar()) != '\n' && c != EOF);

                for (int i = 0; i < TOTAL_QUARTOS; i++) {
                    if (hotel[i].numero == numQuarto) {
                        indice = i;
                        break;
                    }
                }

                if (indice == -1) {
                    printf("Erro: Quarto inexistente.\n");
                    break;
                }

                if (hotel[indice].ocupado == 1) {
                    printf("Erro: O quarto %d ja esta ocupado por %s.\n",
                        numQuarto, hotel[indice].nomeHospede);

                    break;
                }

                printf("Nome completo do hospede: ");

                fgets(hotel[indice].nomeHospede,
                    sizeof(hotel[indice].nomeHospede), stdin);

                for (int j = 0; hotel[indice].nomeHospede[j] != '\0'; j++) {
                    if (hotel[indice].nomeHospede[j] == '\n') {
                        hotel[indice].nomeHospede[j] = '\0';
                        break;
                    }
                }

                printf("CPF do hospede: ");

                fgets(hotel[indice].cpf,
                    sizeof(hotel[indice].cpf), stdin);

                for (int j = 0; hotel[indice].cpf[j] != '\0'; j++) {
                    if (hotel[indice].cpf[j] == '\n') {
                        hotel[indice].cpf[j] = '\0';
                        break;
                    }
                }

                printf("Quantidade de diarias: ");

                if (scanf("%d", &hotel[indice].dias) != 1 ||
                    hotel[indice].dias <= 0) {

                    printf("Quantidade de diarias invalida!\n");

                    hotel[indice].nomeHospede[0] = '\0';
                    hotel[indice].cpf[0] = '\0';
                    hotel[indice].dias = 0;

                    while ((c = getchar()) != '\n' && c != EOF);

                    break;
                }

                while ((c = getchar()) != '\n' && c != EOF);

                hotel[indice].ocupado = 1;

                printf("Reserva confirmada! Quarto %d reservado para %s.\n",
                    numQuarto, hotel[indice].nomeHospede);

                break;
            }

            case 3: {
                // Realizar Check-out

                int numQuarto, indice = -1;

                printf("\nDigite o numero do quarto para Check-out: ");

                if (scanf("%d", &numQuarto) != 1) {
                    printf("Entrada invalida!\n");

                    while ((c = getchar()) != '\n' && c != EOF);

                    break;
                }

                while ((c = getchar()) != '\n' && c != EOF);

                for (int i = 0; i < TOTAL_QUARTOS; i++) {
                    if (hotel[i].numero == numQuarto) {
                        indice = i;
                        break;
                    }
                }

                if (indice == -1 || hotel[indice].ocupado == 0) {
                    printf("Erro: Quarto invalido ou ja encontra-se livre.\n");
                    break;
                }

                float total = hotel[indice].dias * VALOR_DIARIA;

                printf("\n--- RESUMO DO CHECK-OUT ---\n");

                printf("Hospede: %s (CPF: %s)\n",
                    hotel[indice].nomeHospede, hotel[indice].cpf);

                printf("Diarias: %d x R$ %.2f\n",
                    hotel[indice].dias, VALOR_DIARIA);

                printf("VALOR TOTAL A PAGAR: R$ %.2f\n", total);

                // Limpa a ficha do quarto sem usar strcpy

                hotel[indice].ocupado = 0;
                hotel[indice].nomeHospede[0] = '\0';
                hotel[indice].cpf[0] = '\0';
                hotel[indice].dias = 0;

                printf("Check-out concluido! Quarto %d liberado.\n",
                    numQuarto);

                break;
            }

            case 4: {
                // Buscar hospede por nome (sem usar strstr)

                char termo[100];
                int encontrados = 0;

                printf("\nDigite o nome (ou parte do nome) do hospede: ");

                fgets(termo, sizeof(termo), stdin);

                for (int j = 0; termo[j] != '\0'; j++) {
                    if (termo[j] == '\n') {
                        termo[j] = '\0';
                        break;
                    }
                }

                printf("\n--- RESULTADOS DA BUSCA ---\n");

                for (int i = 0; i < TOTAL_QUARTOS; i++) {
                    if (hotel[i].ocupado == 1) {
                        int achouNoNome = 0;

                        // Compara letra por letra se termo esta dentro do nome

                        for (int j = 0; hotel[i].nomeHospede[j] != '\0'; j++) {
                            int k = 0;

                            while (termo[k] != '\0' &&
                                   hotel[i].nomeHospede[j + k] == termo[k]) {
                                k++;
                            }

                            if (termo[k] == '\0' && k > 0) {
                                achouNoNome = 1;
                                break;
                            }
                        }

                        if (achouNoNome == 1) {
                            printf("Quarto %d | Hospede: %s | CPF: %s | Diarias: %d\n",
                                hotel[i].numero,
                                hotel[i].nomeHospede,
                                hotel[i].cpf,
                                hotel[i].dias);

                            encontrados++;
                        }
                    }
                }

                if (encontrados == 0) {
                    printf("Nenhum hospede encontrado com o termo '%s'.\n",
                        termo);
                }

                break;
            }

            case 0:
                printf("Encerrando o sistema...\n");
                break;

            default:
                printf("Opcao invalida! Tente novamente.\n");
        }

    } while (opcao != 0);

    return 0;
}