#include <iostream>

using namespace std;

void cont (int n) {
// caso base
// empilhando 
    cout << n << " ";
    if(n == 0)
        return;

//caso recursivo
    cont (n-1);
// desempilhando
    cout << n << " ";
}

int main (void) {
    cont(5);
return 0;
}