#include <iostream>
#include <string>
using namespace std;

const int TAMANHO = 11;
const int BASE = 31;

int calcularHash(string musica) {

    long long hash = 0;
    long long potencia = 1;

    for (int i = 0; i < musica.size(); i++) {

        hash = (hash + musica[i] * potencia) % TAMANHO;
        potencia = (potencia * BASE) % TAMANHO;
    }

    return hash;
}

int main() {

    string tabela[TAMANHO];

    for (int i = 0; i < TAMANHO; i++) {
        tabela[i] = "";
    }

    int n;

    cout << "Quantas musicas deseja cadastrar? ";
    cin >> n;

    int unicas = 0;
    int repetidas = 0;

    for (int i = 0; i < n; i++) {

        string musica;

        cout << "\nCadastre a musica " << i + 1 << endl;
        cout << "Digite o nome da musica: ";
        cin >> musica;

        int posicao = calcularHash(musica);

        bool encontrada = false;
        bool cheia = false;
        int inicio = posicao;

        while (tabela[posicao] != "") {

            if (tabela[posicao] == musica) {
                encontrada = true;
                break;
            }

            posicao = (posicao + 1) % TAMANHO;

            if (posicao == inicio) {
                cheia = true;
                break;
            }
        }

        if (encontrada) {

            cout << "Esta musica ja foi cadastrada!" << endl;
            repetidas++;

        } else if (cheia) {

            cout << "Tabela cheia! Nao foi possivel cadastrar a musica." << endl;

        } else {

            tabela[posicao] = musica;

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
