// ============================================================
// Exercicio 04 - unordered_map
// ============================================================
// Armazena pares chave e valor, com chave unica, acesso O(1)
// na media e sem manter ordem.
//
// O que voce deve fazer:
//   1. Crie uma tabela com 5 paises e suas capitais.
//   2. Use find() para buscar um pais e exibir a capital.
//   3. Use erase() para remover um pais e count() para confirmar
//      que ele saiu.
//   4. Exiba todos os pares restantes com for (auto& p : tabela).
//   5. Insira o mesmo pais duas vezes com capitais diferentes.
//      O que acontece? Registre em um comentario.
// ============================================================

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

int main() {
    unordered_map<string, string> tabela;

    tabela["Brasil"] = "Brasilia";
    tabela["Brasil"] = "Buenos Aires";
    tabela["Chile"] = "Santiago";
    tabela["Uruguai"] = "Montevideo";
    tabela["Paraguai"] = "Assuncao";

    for (auto& par : tabela) {
        cout << "O País é: " << par.first << ". E sua capital é: " << par.second << endl;
    }
    
    return 0;
}



/* int main () {
    unordered_map<int> tabela;

    tabela["um"] = 1;
    tabela["dois"] = 2;
    tabela["tres"] = 3;

    for (int n: tabela) {
        cout << "Valor: " << n << endl;
        }
    
    cout << "Valor: " << tabela ["um"] << endl;
    cout << "Valor: " << tabela ["dois"] << endl;
    cout << "Valor: " << tabela ["tres"] << endl;
    return 0;
}
*/   