// 1) Dado o array abaixo, escreva um programa em C++ que calcule e exiba a média, o maior e o menor valor. Use apenas um loop para resolver tudo.

 /* #include <iostream> 

using namespace std;

#define TAMANHO 7

int main() {

    int numeros[TAMANHO] = {7, 9, 5, 8, 6, 10, 4};
    int soma = 0;
    int maior = numeros[0];
    int menor = numeros[0];

    for (int i = 0; i < TAMANHO; i++) {
        soma += numeros[i];
        if (numeros[i] > maior) {
            maior = numeros[i];
        }
        if (numeros[i] < menor) {
            menor = numeros[i];
        }
    }

    double media = static_cast<double>(soma) / TAMANHO;

    cout << "Média: " << media << endl;
    cout << "Maior valor: " << maior << endl;
    cout << "Menor valor: " << menor << endl;

    return 0;
    

} */

// 2) Escreva uma FUNÇÃO que receba um array e o inverta sem usar um segundo array auxiliar. Em seguida, chame a função no main e imprima o array antes e depois.

 /* #include <iostream>

using namespace std;

void inverterArray(int array[], int tamanho) {

    for (int i = 0; i < tamanho / 2; i++) {
        int temp = array[1];
        array[i] = array[tamanho - 1 - i];
        array[tamanho - 1 - i] = temp;
    }
}

int main () {

    int numeros [] = {1, 2, 3, 4, 5};
    int tamanho = 5;

    cout << "Antes: ";

    for (int i = 0; i < tamanho; i++)
    {
        cout << numeros[i] << " ";
    }

    cout << endl;

    inverterArray(numeros, tamanho);

    cout << "Depois: ";

    for (int i = 0; i < tamanho; i++)
    {
        cout << numeros[i] << " ";
    }

    return 0;
} */

// 3 - Declare duas matrizes 3x3, some-as elemento por elemento armazenando o resultado em uma terceira matriz. Crie uma função separada para imprimir qualquer matriz 3x3.

/* #include <iostream>

using namespace std;

void imprimirMatriz(int matriz [3][3]) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << matriz[i][j] << " ";
        }

        cout << endl;
    }    
}

int main () {
    
    int matrizA[3][3] = {
        {1,2,3},
        {4,5,6},
        {7,8,9},
    };

    int matrizB[3][3] = {
        {9,8,7},
        {6,5,4},
        {3,2,1},
    };

    int soma [3][3];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            soma[i][j] = matrizA[i][j] + matrizB[i][j];
        }    
    }

    cout << "Matriz A: " << endl;
    imprimirMatriz(matrizA);

    cout << "Matriz B; " << endl;
    imprimirMatriz(matrizB);

    cout << "Soma: " << endl;
    imprimirMatriz(soma);

    return 0;
} */ 

// 4 - Escreva uma função recursiva que calcule a soma de todos os números de 1 até N. Demonstre a chamada no main para N = 5 e N = 10.

/*
#include <iostream>

using namespace std;

int somaAteN(int n) {
    if (n == 1) {
        return 1;
    }

    return n + somaAteN(n - 1);
}

int main () {
    cout << "Soma de 1 ate 5: " << somaAteN(5) << endl;
    cout << "Soma de 1 ate 10: " << somaAteN(10) << endl;

    return 0;
}

*/

// 5 - Escreva uma função recursiva que retorne o N-ésimo número da sequência de Fibonacci. Imprima os 8 primeiros termos da sequência.
/*
#include <iostream>

using namespace std;

int fibonacci(int n) {
    if (n == 0) {
        return 0;
    }

    if (n == 1) {
        return 1;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main () {
    
    cout << "Os 8 primeiros termos são: " << endl;
    for (int i = 0; i < 8; i++)
    {
        cout << fibonacci(i) << " ";
    }

    return 0;
}
*/

// 6 - Escreva uma função recursiva que inverta uma string sem usar laços (for/while). Teste com as palavras: "radar", "hello" e "estrutura".

/*

#include <iostream>
#include <string>

using namespace std;

void inverterString (string &texto, int inicio, int fim) {
    if (inicio >= fim) {
        return;
    }

    char temp = texto[inicio];
    texto[inicio] = texto[fim];
    texto[fim] = temp;

    inverterString(texto, inicio + 1, fim - 1); 
}

int main() {
    string palavra1 = "radar";
    string palavra2 = "hello";
    string palavra3 = "estrutura";

    inverterString(palavra1, 0, palavra1.length() -1);
    inverterString(palavra2, 0, palavra2.length() -1);
    inverterString(palavra3, 0, palavra3.length() -1);

    cout << palavra1 << endl;
    cout << palavra2 << endl;
    cout << palavra3 << endl;

    return 0;
}

*/

// 7 - Construa uma lista ligada inserindo os valores 10, 20, 30, 40, 50 no final. Imprima a lista no formato abaixo e exiba a quantidade total de nós.
/*

#include <iostream>

using namespace std;

struct No {
    int valor;
    No* proximo;
};  

void inserirNoFinal(No*& inicio, int valor) {
    No* novo = new No;
    novo->valor = valor;
    novo->proximo = NULL;

    if (inicio == NULL) {
        inicio = novo;
        return;
    }

    No* atual = inicio;

    while (atual->proximo != NULL) {
        atual = atual->proximo;
    }

    atual->proximo = novo;
}

void imprimirLista(No* inicio) {
    No* atual = inicio;

    while (atual != NULL) {
        cout << atual-> valor <<  "->";
        atual = atual ->proximo;
    }

    cout << "NULL" << endl;
}

int quantidadeNos (No* inicio) {
    int quantidade = 0;
    No* atual = inicio;

    while (atual != NULL) {
        quantidade++;
        atual = atual->proximo;
    }

    return quantidade;
}

int main() {
    No* inicio = NULL;

    inserirNoFinal(inicio, 10);
    inserirNoFinal(inicio, 20);
    inserirNoFinal(inicio, 30);
    inserirNoFinal(inicio, 40);
    inserirNoFinal(inicio, 50);

    imprimirLista(inicio);

    cout << "Quantidade de nos: "
         << quantidadeNos(inicio) << endl;

         return 0;
}

*/

// 8 - Monte uma lista com os valores 5, 15, 25, 35, 45. Peça ao usuário um valor, busque-o na lista e, se encontrado, remova-o e imprima a lista atualizada. Se não encontrado, exiba mensagem de erro.

/*

#include <iostream>
using namespace std;

struct No {
    int valor;
    No* proximo;
};

void inserirNoFinal(No*& inicio, int valor) {
    No* novo = new No;
    novo->valor = valor;
    novo->proximo = NULL;

    if (inicio == NULL) {
        inicio = novo;
        return;
    }

    No* atual = inicio;

    while (atual->proximo != NULL) {
        atual = atual->proximo;
    }

    atual->proximo = novo;
}

void imprimirLista(No* inicio) {
    No* atual = inicio;

    while (atual != NULL) {
        cout << atual->valor << " -> ";
        atual = atual->proximo;
    }

    cout << "NULL" << endl;
}

bool buscarERemover(No*& inicio, int valor) {
    No* atual = inicio;
    No* anterior = NULL;

    while (atual != NULL) {
        if (atual->valor == valor) {
            // Caso especial: remover o primeiro nó
            if (anterior == NULL) {
                inicio = atual->proximo;
            } else {
                anterior->proximo = atual->proximo;
            }

            delete atual;
            return true;
        }

        anterior = atual;
        atual = atual->proximo;
    }

    return false;
}

int main() {
    No* inicio = NULL;
    int valor;

    inserirNoFinal(inicio, 5);
    inserirNoFinal(inicio, 15);
    inserirNoFinal(inicio, 25);
    inserirNoFinal(inicio, 35);
    inserirNoFinal(inicio, 45);

    cout << "Lista inicial: ";
    imprimirLista(inicio);

    cout << "Digite o valor que deseja remover: ";
    cin >> valor;

    if (buscarERemover(inicio, valor)) {
        cout << "Lista atualizada: ";
        imprimirLista(inicio);
    } else {
        cout << "Erro: valor nao encontrado na lista." << endl;
    }

    return 0;
}

*/

// 9 - Crie uma função que inverta a ordem de uma lista ligada SEM criar uma nova lista. Use três ponteiros (anterior, atual, proximo) para redirecionar os ponteiros um a um.

/*

#include <iostream>
using namespace std;

struct No {
    int valor;
    No* proximo;
};

void inserirNoFinal(No*& inicio, int valor) {
    No* novo = new No;
    novo->valor = valor;
    novo->proximo = NULL;

    if (inicio == NULL) {
        inicio = novo;
        return;
    }

    No* atual = inicio;

    while (atual->proximo != NULL) {
        atual = atual->proximo;
    }

    atual->proximo = novo;
}

void imprimirLista(No* inicio) {
    while (inicio != NULL) {
        cout << inicio->valor << " -> ";
        inicio = inicio->proximo;
    }

    cout << "NULL" << endl;
}

void inverterLista(No*& inicio) {
    No* anterior = NULL;
    No* atual = inicio;
    No* proximo = NULL;

    while (atual != NULL) {
        proximo = atual->proximo;   
        atual->proximo = anterior;  
        anterior = atual;           
        atual = proximo;            
    }

    inicio = anterior;
}

int main() {
    No* inicio = NULL;

    inserirNoFinal(inicio, 5);
    inserirNoFinal(inicio, 15);
    inserirNoFinal(inicio, 25);
    inserirNoFinal(inicio, 35);
    inserirNoFinal(inicio, 45);

    cout << "Antes: ";
    imprimirLista(inicio);

    inverterLista(inicio);

    cout << "Depois: ";
    imprimirLista(inicio);

    return 0;
}

*/

//10 - Implemente uma pilha e realize as seguintes operações em sequência: empilhe 10, 20, 30, 40, 50. Imprima o topo. Desempilhe dois valores. Imprima o novo topo.

/*
#include <iostream>
using namespace std;

struct No {
    int valor;
    No* proximo;
};

void empilhar(No*& topo, int valor) {
    No* novo = new No;

    novo->valor = valor;
    novo->proximo = topo;
    topo = novo;
}

void desempilhar(No*& topo) {
    if (topo == NULL) {
        cout << "A pilha esta vazia." << endl;
        return;
    }

    No* removido = topo;
    topo = topo->proximo;

    delete removido;
}

void imprimirTopo(No* topo) {
    if (topo == NULL) {
        cout << "A pilha esta vazia." << endl;
    } else {
        cout << "Topo da pilha: " << topo->valor << endl;
    }
}

int main() {
    No* topo = NULL;

    empilhar(topo, 10);
    empilhar(topo, 20);
    empilhar(topo, 30);
    empilhar(topo, 40);
    empilhar(topo, 50);

    imprimirTopo(topo);

    desempilhar(topo); 
    desempilhar(topo); 

    imprimirTopo(topo);

    return 0;
}
*/

//11 - Usando uma pilha, escreva uma função que verifique se os parênteses de uma string estão corretamente balanceados. Teste com: "(()())", "((())", "())()" .
/*

#include <iostream>
#include <string>
using namespace std;

struct No {
    char caractere;
    No* proximo;
};

void empilhar(No*& topo, char caractere) {
    No* novo = new No;

    novo->caractere = caractere;
    novo->proximo = topo;
    topo = novo;
}

void desempilhar(No*& topo) {
    if (topo != NULL) {
        No* removido = topo;
        topo = topo->proximo;
        delete removido;
    }
}

bool parentesesBalanceados(string texto) {
    No* topo = NULL;

    for (int i = 0; i < texto.length(); i++) {
        if (texto[i] == '(') {
            empilhar(topo, '(');
        }
        else if (texto[i] == ')') {
            if (topo == NULL) {
                return false;
            }

            desempilhar(topo);
        }
    }

    return topo == NULL;
}

int main() {
    string texto1 = "(()())";
    string texto2 = "((())";
    string texto3 = "())()";

    cout << texto1 << ": "
         << (parentesesBalanceados(texto1) ? "balanceado" : "nao balanceado")
         << endl;

    cout << texto2 << ": "
         << (parentesesBalanceados(texto2) ? "balanceado" : "nao balanceado")
         << endl;

    cout << texto3 << ": "
         << (parentesesBalanceados(texto3) ? "balanceado" : "nao balanceado")
         << endl;

    return 0;
}
*/

// 12- Implemente uma fila e realize: enfileirar Ana, Bruno, Carla, Diego. Imprima a fila. Desenfileire dois clientes mostrando quem foi atendido. Imprima a fila atualizada.
//Saída esperada: Fila: Ana → Bruno → Carla → Diego → NULLAtendendo: AnaAtendendo: BrunoFila: Carla → Diego → NULL

/*
#include <iostream>
#include <string>
using namespace std;

struct No {
    string nome;
    No* proximo;
};

void enfileirar(No*& inicio, No*& fim, string nome) {
    No* novo = new No;
    novo->nome = nome;
    novo->proximo = NULL;

    if (inicio == NULL) {
        inicio = novo;
        fim = novo;
    } else {
        fim->proximo = novo;
        fim = novo;
    }
}

void desenfileirar(No*& inicio, No*& fim) {
    if (inicio == NULL) {
        cout << "Fila vazia." << endl;
        return;
    }

    No* atendido = inicio;

    cout << "Atendendo: " << atendido->nome << endl;

    inicio = inicio->proximo;

    if (inicio == NULL) {
        fim = NULL;
    }

    delete atendido;
}

void imprimirFila(No* inicio) {
    cout << "Fila: ";

    while (inicio != NULL) {
        cout << inicio->nome << " -> ";
        inicio = inicio->proximo;
    }

    cout << "NULL" << endl;
}

int main() {
    No* inicio = NULL;
    No* fim = NULL;

    enfileirar(inicio, fim, "Ana");
    enfileirar(inicio, fim, "Bruno");
    enfileirar(inicio, fim, "Carla");
    enfileirar(inicio, fim, "Diego");

    imprimirFila(inicio);

    desenfileirar(inicio, fim);
    desenfileirar(inicio, fim);

    imprimirFila(inicio);

    return 0;
}
*/

// 13 - mplemente uma fila onde cada elemento possui valor e prioridade (1=alta, 2=média, 3=baixa). O enfileiramento é normal (FIFO), mas o desenfileiramento sempre retira o elemento de MAIOR prioridade (menor número). Dica: Percorra a fila inteira procurando o elemento com menor número de prioridade.
/*

#include <iostream>
#include <string>
using namespace std;

struct No {
    string nome;
    int prioridade; 
    No* proximo;
};

void enfileirar(No*& inicio, No*& fim, string nome, int prioridade) {
    No* novo = new No;

    novo->nome = nome;
    novo->prioridade = prioridade;
    novo->proximo = NULL;

    if (inicio == NULL) {
        inicio = novo;
        fim = novo;
    } else {
        fim->proximo = novo;
        fim = novo;
    }
}

void imprimirFila(No* inicio) {
    cout << "Fila: ";

    while (inicio != NULL) {
        cout << inicio->nome
             << " (prioridade " << inicio->prioridade << ") -> ";

        inicio = inicio->proximo;
    }

    cout << "NULL" << endl;
}

void desenfileirarPrioridade(No*& inicio, No*& fim) {
    if (inicio == NULL) {
        cout << "Fila vazia." << endl;
        return;
    }

    No* atual = inicio;
    No* anterior = NULL;

    No* maiorPrioridade = inicio;
    No* anteriorPrioridade = NULL;

    while (atual != NULL) {
        if (atual->prioridade < maiorPrioridade->prioridade) {
            maiorPrioridade = atual;
            anteriorPrioridade = anterior;
        }

        anterior = atual;
        atual = atual->proximo;
    }

    cout << "Atendendo: " << maiorPrioridade->nome
         << " (prioridade " << maiorPrioridade->prioridade << ")" << endl;

    if (anteriorPrioridade == NULL) {
        inicio = maiorPrioridade->proximo;
    } else {
        anteriorPrioridade->proximo = maiorPrioridade->proximo;
    }

    if (maiorPrioridade == fim) {
        fim = anteriorPrioridade;
    }

    delete maiorPrioridade;
}

int main() {
    No* inicio = NULL;
    No* fim = NULL;

    enfileirar(inicio, fim, "Ana", 2);
    enfileirar(inicio, fim, "Bruno", 3);
    enfileirar(inicio, fim, "Carla", 1);
    enfileirar(inicio, fim, "Diego", 2);

    imprimirFila(inicio);

    desenfileirarPrioridade(inicio, fim);

    imprimirFila(inicio);

    return 0;
}
*/