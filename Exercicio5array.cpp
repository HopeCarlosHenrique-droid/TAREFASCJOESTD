// ============================================================
// Exercicio 5 - Verificador de parenteses
// Estrutura de Dados - IFSP Campus Campos do Jordao
// ============================================================
//
// Um compilador precisa saber se os parenteses de uma expressao
// estao corretamente fechados.
//
// O ultimo parentese aberto e o primeiro que precisa ser
// fechado. Essa e exatamente a regra da pilha.
//
// Saida esperada:
// ( a + b ) * ( c - d ) -> correto
// ( a + b * ( c - d ) -> incorreto
//
// ============================================================

#include <iostream>
#include <stack>
#include <string>
using namespace std;

bool verificar(string expressao) {

    stack<char> pilha;

    for (char c : expressao) {
        if (c == '(') {
            pilha.push(c);
        } else if (c == ')') {
            if (pilha.empty()) {
                return false;
            }

            pilha.pop();
        }
    }

    return pilha.empty();
}

int main() {

    string certo = "( a + b ) * ( c - d )";
    string errado = "( a + b * ( c - d )";

        cout << certo << " -> "
            << (verificar(certo) ? "certo" : "errado") << endl;
        cout << errado << " -> "
            << (verificar(errado) ? "certo" : "errado") << endl;


    return 0;
}