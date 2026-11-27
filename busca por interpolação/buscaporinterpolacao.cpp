#include <iostream>
using namespace std;

int passos;

int buscaInterpolacao(int v[], int n, int alvo) {
    int inicio = 0;
    int fim = n - 1;
    passos = 0;

    while (inicio <= fim && alvo >= v[inicio] && alvo <= v[fim]) {
        passos++;

        if (v[inicio] == v[fim]) {
            if (v[inicio] == alvo) {
                return inicio;
            }
            return -1;
        }

        int pos = inicio + (alvo - v[inicio]) * (fim - inicio)
                           / (v[fim] - v[inicio]);

        if (v[pos] == alvo) {
            return pos;
        }
        if (v[pos] < alvo) {
            inicio = pos + 1;
        } else {
            fim = pos - 1;
        }
    }
    return -1;
}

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

    int ingressos[1000];
    for (int i = 0; i < 1000; i++) {
        ingressos[i] = 5000 + i * 5;
    }

    cout << "=== Ingressos do show (1000 ingressos, de 5 em 5) ===\n";
    cout << "Digite o número do ingresso (ex: 9000): ";
    int alvo;
    cin >> alvo;

    int pos = buscaInterpolacao(ingressos, 1000, alvo);
    int passosInterpolacao = passos;
    buscaBinaria(ingressos, 1000, alvo);
    int passosBinaria = passos;

    if (pos != -1) {
        cout << "Ingresso válido! Posição " << pos << "\n";
    } else {
        cout << "Ingresso não encontrado.\n";
    }
    cout << "Passos -> Interpolação: " << passosInterpolacao
         << " | Binária: " << passosBinaria << "\n";

    int potencias[30];
    potencias[0] = 1;
    for (int i = 1; i < 30; i++) {
        potencias[i] = potencias[i - 1] * 2;
    }

    cout << "\n=== Potências de 2 (distribuição MUITO desigual) ===\n";
    int alvo2 = potencias[25];
    buscaInterpolacao(potencias, 30, alvo2);
    passosInterpolacao = passos;
    buscaBinaria(potencias, 30, alvo2);
    passosBinaria = passos;

    cout << "Procurando " << alvo2 << ":\n";
    cout << "Passos -> Interpolação: " << passosInterpolacao
         << " | Binária: " << passosBinaria << "\n";
    cout << "Aqui a binária ganha, porque o 'chute' da interpolação erra feio!\n";

    return 0;
}
