#include <iostream>
using namespace std;

const int TAMANHO = 11;

int main() {

    int tabela[TAMANHO];

    for (int i = 0; i < TAMANHO; i++) {
        tabela[i] = -1;
    }

    int n;
    cout << "Quantas musicas deseja cadastrar? ";
    cin >> n;

    int unicas = 0;
    int repetidas = 0;

    for (int i = 0; i < n; i++) {

        int codigo;

        cout << "\nCadastre a musica " << i + 1 << endl;
        cout << "Digite o codigo da musica: ";
        cin >> codigo;

        int posicao = codigo % TAMANHO;

        bool encontrada = false;
        int inicio = posicao;

        while (tabela[posicao] != -1) {

            if (tabela[posicao] == codigo) {
                encontrada = true;
                break;
            }

            posicao = (posicao + 1) % TAMANHO;

            if (posicao == inicio) {
                break;
            }
        }

        if (encontrada) {

            cout << "Esta musica ja foi cadastrada!" << endl;
            repetidas++;

        } else {

            tabela[posicao] = codigo;

            cout << "Musica cadastrada com sucesso!" << endl;
            unicas++;
        }
    }

    cout << "\n===== RESULTADO =====" << endl;

    cout << "Total de musicas unicas: "
         << unicas << endl;

    cout << "Total de musicas repetidas: "
         << repetidas << endl;

    return 0;
}
