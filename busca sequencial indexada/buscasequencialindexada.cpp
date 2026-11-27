#include <iostream>
using namespace std;

const int N = 30;
const int SALTO = 5;
const int TAM_INDICE = 6;

int comparacoes;

int buscaIndexada(int livros[], int indiceChave[], int indicePos[], int alvo) {
    comparacoes = 0;

    int bloco = -1;
    for (int k = 0; k < TAM_INDICE; k++) {
        comparacoes++;
        if (indiceChave[k] <= alvo) {
            bloco = k;
        } else {
            break;
        }
    }
    if (bloco == -1) {
        return -1;
    }

    int inicio = indicePos[bloco];
    int fim = inicio + SALTO;
    for (int i = inicio; i < fim; i++) {
        comparacoes++;
        if (livros[i] == alvo) {
            return i;
        }
    }
    return -1;
}

int main() {

    int livros[N];
    for (int i = 0; i < N; i++) {
        livros[i] = 100 + i * 7;
    }

    int indiceChave[TAM_INDICE];
    int indicePos[TAM_INDICE];
    for (int k = 0; k < TAM_INDICE; k++) {
        indicePos[k] = k * SALTO;
        indiceChave[k] = livros[k * SALTO];
    }

    cout << "=== Índice da biblioteca ===\n";
    for (int k = 0; k < TAM_INDICE; k++) {
        cout << "Bloco " << k << ": começa no código " << indiceChave[k]
             << " (posição " << indicePos[k] << ")\n";
    }

    cout << "\nDigite o código do livro (ex: 163): ";
    int alvo;
    cin >> alvo;

    int pos = buscaIndexada(livros, indiceChave, indicePos, alvo);

    if (pos != -1) {
        cout << "Livro " << alvo << " está na posição " << pos
             << ". Comparações: " << comparacoes << "\n";
    } else {
        cout << "Livro " << alvo << " não encontrado. Comparações: "
             << comparacoes << "\n";
    }
    cout << "(Uma busca sequencial simples poderia gastar até "
         << N << " comparações.)\n";

    return 0;
}
