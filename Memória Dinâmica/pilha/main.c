#include <stdio.h>
#include <stdlib.h>
#include "pilha.h"
#include <time.h>
#include <math.h>
#define tamanho 25001

int main(int argc, char *argv[]) {

	int opcao;
	inicializar();
	double start, finish, elapsed;
	int quantidade, p;

	printf("Digite a quantidade de elementos para testar: ");
	scanf("%d", &quantidade);
	inicializar();

	do {
		//exibir o menu
		printf("\n    MENU");
		printf("\n1. Inicializar");
		printf("\n2. Inserir");
		printf("\n3. Remover");
		printf("\n4. Imprimir");
		printf("\n8. Sair");
		printf("\nDigite a opcao desejada: ");

		//ler a opcao desejada pelo usuario
		scanf("%d", &opcao);

		//processar a funcionalidade
		switch(opcao) {
		case 1:
			inicializar();
			break;
		case 2:
			inicializar();
			start = (double) clock();
			for(int i = 0; i < quantidade; i++) {
				p = obterDado();
				push(p);
                exibirDado(p);
			}
			finish = (double) clock();
			elapsed = finish - start;
			printf("Foram utilizados %f clocks", elapsed);
			break;
		case 3:
			inicializar();
			start = (double) clock();
			for(int i = 0; i < quantidade; i++) {
				p = obterDado();
				push(p);
			}

			start = (double) clock();
			for(int i = 0; i < quantidade; i++) {
				p = obterDado();
				pop(p);
				exibirDado(p);
			}
			finish = (double) clock();
			elapsed = finish - start;
			printf("Foram utilizados %f clocks", elapsed);
			break;
		case 4:
			inicializar();
			start = (double) clock();
			for(int i = 0; i < quantidade; i++) {
				p = obterDado();
				push(p);
				exibirDado(p);
			}

			start = (double) clock();
			imprimir();
			finish = (double) clock();
			elapsed = finish - start;
			printf("Foram utilizados %f clocks", elapsed);
			break;
		case 5:
			break;
		case 6:

			break;
		case 7:

			break;
		case 8:
			printf("Encerrando o programa...");
			break;
		default:
			printf("\nOpcao invalida. Escolha um numero valido de opcao.");
		}

	} while(opcao != 8);
}

