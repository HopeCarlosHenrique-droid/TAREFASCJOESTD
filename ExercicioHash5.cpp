// ============================================================
// Exercicio 05 - unordered_set
// ============================================================
// Armazena apenas chaves unicas. Duplicatas sao ignoradas
// silenciosamente.
//
// O que voce deve fazer:
//   1. Crie um set com os valores {10, 20, 30, 20, 10, 40}.
//      Exiba o tamanho. Quantos elementos entraram?
//   2. Insira os valores 50 e 20. Exiba o tamanho antes e depois.
//   3. Use count() para verificar se o valor 30 existe.
//   4. Use erase() para remover o 10 e exiba todos os elementos
//      restantes.
//   5. Simule um controle de acesso: cadastre numeros de ingresso
//      e verifique se um ingresso ja foi usado.
// ============================================================

#include <iostream>
#include <unordered_set>
using namespace std;

int main() {
    unordered_set<int> meuSet = {10, 20, 30, 20, 10, 40};

    cout << "Tamanho inicial: " << meuSet.size() << endl;
    
    meuSet.insert(50);
    meuSet.insert(20);

    cout << "Depois de inserir 50 e 20" << meuSet.size() << endl;
    
    cout << "O valor 30 existe: " << meuSet.count(30) << endl;
    
    meuSet.erase(10);
    
    cout << "Elementos restantes:" << endl;
    for (int valores : meuSet) {
        cout << valores << " ";
    }

    cout << endl;

    unordered_set<int> ingressosUsados;

    int ingresso;

    cout << "Digite um numero de ingresso: ";
    cin >> ingresso;

    if (ingressosUsados.count(ingresso)) {
        cout << "Ingresso ja usado!" << endl;
    } else {
        ingressosUsados.insert(ingresso);
        cout << "Ingresso registrado com sucesso!" << endl;
    }

    return 0;
}