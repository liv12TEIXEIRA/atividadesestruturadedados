#include <iostream>
#include <string>

using namespace std;

// Struct da lista de compras
struct Item {
    string nome;
    int quantidade;
    bool comprado;
};

int main() {
    const int TAM = 5;

    // Array de structs
    Item lista[TAM];

    // Cadastro dos itens
    for (int i = 0; i < TAM; i++) {
        cout << "\nItem " << i + 1 << endl;

        cout << "Nome do produto: ";
        cin.ignore();
        getline(cin, lista[i].nome);

        cout << "Quantidade: ";
        cin >> lista[i].quantidade;

        cout << "Ja foi comprado? (1 = Sim / 0 = Nao): ";
        cin >> lista[i].comprado;
    }

    // Exibição da lista
    cout << "\n===== LISTA DE COMPRAS =====\n";

    for (int i = 0; i < TAM; i++) {
        cout << "\nProduto: " << lista[i].nome << endl;
        cout << "Quantidade: " << lista[i].quantidade << endl;

        if (lista[i].comprado) {
            cout << "Status: Comprado" << endl;
        } else {
            cout << "Status: Nao comprado" << endl;
        }
    }

    return 0;
}