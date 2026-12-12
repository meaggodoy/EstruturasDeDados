#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#define TAM_MAX 50000
#define tamanho TAM_MAX

typedef struct no {
    int num;
    struct no *proximo;
} No;

typedef struct fila {
    No *inicio;
    No *fim;
} Fila;

Fila f = {NULL, NULL};

void inserir(int p);
int remover(void);
void imprimir(void);
int verificarVazia(void);
void inicializar(void);

int verificarVazia(void) {
    if (f.inicio == NULL)
        return 1;
    else return 0;
}

void inicializar(void) {
    // Libera os nos existentes antes de reiniciar
    while (!verificarVazia())
        remover();

    f.fim = NULL;
    f.inicio = NULL;
}

void inserir(int n) {
    // Alocar espaco para um novo no
    No *novoNo;
    novoNo = (No*) malloc(sizeof(No));

    if (novoNo == NULL) {
        printf("\nErro de alocacao de memoria.");
        inicializar();
        exit(EXIT_FAILURE);
    }

    // Guardar o valor passado por parametro
    novoNo->num = n;
    novoNo->proximo = NULL;

    // Verificar se a fila esta vazia
    if (verificarVazia()) {
        f.inicio = novoNo;
        f.fim = novoNo;
    } else {
        f.fim->proximo = novoNo;
        f.fim = novoNo;
    }
}

int remover(void) {
    if (!verificarVazia()) {
        int n;
        No *noAtual;

        noAtual = f.inicio;

        // Guarda o numero do no
        n = noAtual->num;

        // Atualiza o inicio da fila
        f.inicio = noAtual->proximo;

        // Verifica se a fila ficou vazia
        if (f.inicio == NULL)
            f.fim = NULL;

        // Libera a memoria do no
        free(noAtual);

        return n;
    } else {
        printf("\nA fila estah vazia.");
        return 0;
    }
}

void imprimir(void) {
    No *noAtual;

    if (!verificarVazia()) {
        noAtual = f.inicio;

        // Percorre a fila ate encontrar NULL
        while (noAtual != NULL) {
            printf("\n %d", noAtual->num);
            noAtual = noAtual->proximo;
        }
    } else {
        printf("\nA fila estah vazia");
    }
}

int numeroAleatorio(int low, int high) {
    int k;
    double d;

    d = (double) rand() / ((double) RAND_MAX + 1);
    k = d * (high - low + 1);

    return low + k;
}

int obterDado(void) {
    return numeroAleatorio(0, tamanho);
}

void exibirDado(int p) {
    printf("\nElemento: %i", p);
}

int main(void) {
    double start, finish, elapsed;
    int opcao, p, i, quantidade;

    printf("Digite a quantidade de elementos para testar: ");

    if (scanf("%d", &quantidade) != 1 ||
        quantidade < 1 || quantidade > TAM_MAX) {
        printf("\nQuantidade invalida. Informe de 1 a %d.\n",
               TAM_MAX);
        return 1;
    }

    inicializar();

    do {
        printf("\n     MENU");
        printf("\n1. Inserir %d elementos na fila", quantidade);
        printf("\n2. Remover %d elementos da fila", quantidade);
        printf("\n3. Imprimir a fila");
        printf("\n4. Inicializar fila");
        printf("\n5. Sair");
        printf("\nDigite a opcao: ");

        if (scanf("%d", &opcao) != 1)
            break;

        switch (opcao) {

            // TESTE DE INSERCAO
            case 1:
                inicializar();

                start = (double) clock();

                for (i = 0; i < quantidade; i++) {
                    p = obterDado();
                    inserir(p);
                    exibirDado(p);
                }

                finish = (double) clock();

                elapsed = finish - start;

                printf("\nForam utilizados %.2f clocks\n",
                       elapsed);
                break;

            // TESTE DE REMOCAO
            case 2:
                inicializar();

                for (i = 0; i < quantidade; i++) {
                    p = obterDado();
                    inserir(p);
                }

                start = (double) clock();

                for (i = 0; i < quantidade; i++) {
                    p = remover();
                    exibirDado(p);
                }

                finish = (double) clock();

                elapsed = finish - start;

                printf("\nForam utilizados %.2f clocks\n",
                       elapsed);
                break;

            // TESTE DE IMPRESSAO
            case 3:
                inicializar();

                for (i = 0; i < quantidade; i++) {
                    p = obterDado();
                    inserir(p);
                }

                start = (double) clock();

                imprimir();

                finish = (double) clock();

                elapsed = finish - start;

                printf("\nForam utilizados %.2f clocks\n",
                       elapsed);
                break;

            case 4:
                inicializar();
                break;

            case 5:
                printf("\nEncerrando o programa...\n");
                break;

            default:
                printf("\nOpcao invalida. Escolha um numero de 1 a 5.");
        }

    } while (opcao != 5);

    inicializar();

    return 0;
}
