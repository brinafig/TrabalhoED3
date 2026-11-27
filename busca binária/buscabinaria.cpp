#include <iostream>
using namespace std;

int passos;

int buscaBinaria(int v[], int n, int alvo) {
    int inicio = 0;
    int fim = n - 1;
    passos = 0;

    while (inicio <= fim) {
        passos++;
        int meio = (inicio + fim) / 2;

        if (v[meio] == alvo) {
            return meio;
        }
        if (v[meio] < alvo) {
            inicio = meio + 1;
        } else {
            fim = meio - 1;
        }
    }
    return -1;
}

int main() {
    int precos[12] = {5, 9, 12, 18, 25, 30, 42, 55, 70, 99, 120, 150};

    cout << "=== Loja de preços ===\n";
    cout << "Qual preço você procura? ";
    int alvo;
    cin >> alvo;

    int pos = buscaBinaria(precos, 12, alvo);
    if (pos != -1) {
        cout << "Tem um produto de R$ " << alvo << " na posição " << pos
             << " (" << passos << " passos)\n";
    } else {
        cout << "Nenhum produto custa R$ " << alvo
             << " (" << passos << " passos)\n";
    }

    cout << "\n=== Adivinhação ===\n";
    cout << "Pense em um número de 1 a 100. Eu vou adivinhar!\n";
    cout << "Responda: '<' (meu número é menor), '>' (é maior) ou '=' (acertou)\n";

    int inicio = 1;
    int fim = 100;
    int tentativas = 0;
    char resposta;

    while (inicio <= fim) {
        int chute = (inicio + fim) / 2;
        tentativas++;
        cout << "Tentativa " << tentativas << ": é " << chute << "? ";
        cin >> resposta;

        if (resposta == '=') {
            cout << "Acertei em " << tentativas << " tentativas!\n";
            return 0;
        }
        if (resposta == '<') {
            fim = chute - 1;
        } else {
            inicio = chute + 1;
        }
    }
    cout << "Hmm... alguma resposta estava errada!\n";

    return 0;
}
