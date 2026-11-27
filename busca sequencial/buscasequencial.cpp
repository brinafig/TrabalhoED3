#include <iostream>
#include <string>
using namespace std;

int comparacoes;

int buscaSequencial(string lista[], int n, string alvo) {
    comparacoes = 0;
    for (int i = 0; i < n; i++) {
        comparacoes++;
        if (lista[i] == alvo) {
            return i;
        }
    }
    return -1;
}

int primeiroDiaDeChuva(int chuva[], int n) {
    for (int i = 0; i < n; i++) {
        if (chuva[i] > 0) {
            return i;
        }
    }
    return -1;
}

int main() {
    string convidados[8] = {"Ana", "Amanda", "Bianca", "Sabrina",
                            "João", "Felipe", "Pedro", "Henrique"};

    cout << "=== Portaria da festa ===\n";
    cout << "Qual o nome do convidado? ";
    string nome;
    cin >> nome;

    int pos = buscaSequencial(convidados, 8, nome);

    if (pos != -1) {
        cout << "Pode entrar, " << nome << "! Posição " << pos
             << " da lista, " << comparacoes << " comparações.\n";
    } else {
        cout << nome << " não está na lista. "
             << comparacoes << " comparações.\n";
    }

    string dias[7] = {"Domingo", "Segunda", "Terça", "Quarta",
                      "Quinta", "Sexta", "Sábado"};
    int chuva[7] = {0, 0, 0, 12, 5, 0, 30};

    cout << "\n=== Previsão da semana ===\n";
    int dia = primeiroDiaDeChuva(chuva, 7);
    if (dia != -1) {
        cout << "Leve o guarda-chuva! Primeira chuva: " << dias[dia]
             << " (" << chuva[dia] << " mm)\n";
    } else {
        cout << "Semana sem chuva!\n";
    }

    return 0;
}
