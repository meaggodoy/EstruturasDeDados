typedef struct _Noh {
    int dado;
    struct _Noh *anterior;
} No;

typedef struct _Pilha {
    No *topo;
} Pilha;



void inicializar();
int verificarVazia();
void push(int dado);
void imprimir();
int pop();
int obterDado();
void exibirDado(int p);