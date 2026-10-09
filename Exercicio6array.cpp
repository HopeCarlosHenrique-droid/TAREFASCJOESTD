// ============================================================
// Exercicio 6 - Atendimento prioritario
// Estrutura de Dados - IFSP Campus Campos do Jordao
// ============================================================
//
// Clientes prioritarios passam a frente dos comuns, mas dentro
// de cada grupo a ordem de chegada e respeitada.
//
// O deque tem as duas pontas abertas, entao resolve o problema.
// Uma fila comum nao resolveria, porque nela so se entra pelo
// fim.
//
// Ordem de chegada:
//   Ana, comum
//   Bruno, comum
//   Carla, prioritaria
//   Diego, comum
//   Elena, prioritaria
//
// Saida esperada:
// Atendendo: Elena
// Atendendo: Carla
// Atendendo: Ana
// Atendendo: Bruno
// Atendendo: Diego
//
// ============================================================

#include <iostream>
#include <deque>
#include <string>
using namespace std;

int main(void) {

    deque<string> atendimento;
    
    int opcao;
    string nome;

    do {
        cout << "\n1 - Adicionar Cliente\n";
        cout << "2 - Adicionar Cliente Prioritário\n";
        cout << "3 - Atender Cliente \n";
        cout << "4 - Sair \n";
        cout << "Escolha uma opção: ";
        cin >> opcao;

    if (opcao == 1) {
        cout << "Digite o nome: ";
        cin >> nome;
        atendimento.push_front(nome);
    }
    else if (opcao == 2) {
        cout << "Digite o nome: ";
        cin >> nome;
        atendimento.push_front(nome);
    }
    else if (opcao == 3) {
        if (!atendimento.empty()) {
            cout << "Atendimento: " << atendimento.front() << endl;
            atendimento.pop_front();
        }
    }
    else if (opcao == 4) {
        cout << "Programa encerrado." << endl;
    }
    else {
        cout << "Opção Inválida." << endl;
    }

    } while (opcao != 4);

    // --------------------------------------------------------
    // PASSO 1
    // Insira os clientes na ordem de chegada listada acima.
    //
    // Cliente comum entra no fim:          push_back
    // Cliente prioritario entra na frente: push_front
    //
    // Faca uma linha para cada cliente, na ordem de chegada.
    // --------------------------------------------------------

        atendimento.push_back("Ana");
        atendimento.push_back("Bruno");
        atendimento.push_front("Carla");
        atendimento.push_back("Diego");
        atendimento.push_front("Elena");  
    


    // --------------------------------------------------------
    // PASSO 2
    // Atenda todos os clientes.
    //
    // Repita enquanto o deque nao estiver vazio, usando empty.
    // Dentro do laco:
    //   1. imprima "Atendendo: " seguido do nome que esta na
    //      frente, lido com front
    //   2. remova quem foi atendido, com pop_front
    // --------------------------------------------------------

    while (!atendimento.empty()) 
    {
        cout << "Atendendo: " << atendimento.front() << endl;
        atendimento.pop_front();
    }
    


    return 0;
}