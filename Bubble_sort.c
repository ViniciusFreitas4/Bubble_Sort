#include <stdio.h>

#define SIZE 5

void printArray(int vet[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", vet[i]);
    }
    printf("\n");
}


void sort(int vet[], int size) {
    int temp;

    
    printf("\n--- Iniciando ordenação ---\n");
    for (int i = 0; i < size - 1; i++) {
        printf("\n>>> Passo %d:\n", i + 1);
        for (int j = 0; j < size - i - 1; j++) {
            printf("Comparando %d e %d\n", vet[j], vet[j + 1]);

            if (vet[j] > vet[j + 1]) {
                // Troca os elementos
                temp = vet[j];
                vet[j] = vet[j + 1];
                vet[j + 1] = temp;

                printf("-> Trocou para: ");
                printArray(vet, size);
            } else {
                printf("-> Sem troca\n");
            }
        }
    }
    printf("\n--- Ordenação concluída ---\n");
}

int main() {
    int vet[SIZE];

    printf("Digite %d números:\n", SIZE);
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &vet[i]);
    }

    printf("\nVetor original:\n");
    printArray(vet, SIZE);

    sort(vet, SIZE);

    printf("\nVetor ordenado:\n");
    printArray(vet, SIZE);

    return 0;
}
