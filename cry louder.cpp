//A
//1.Linha 4: valor de i: 5 (valor de i)
//  Linha 5: endereço de memória de i, mas como %d está sendo usado em vez de %p, o valor impresso será um inteiro correspondente ao endereço

//2. endereços de memória
//3. 55; endereço; 55

//B
//1 e. int *pti;
//2 c. pti = &i;
//3 d. int pti; válida, mas apenas declara um inteiro comum, não um ponteiro. b. i = *pti; só seria válida se pti já tivesse um endereço válido.

//C
//alternativa 5

//D
/*
#include <iostream>
using namespace std;

int main() {
    float n1 = 7.3;
    float n2;

    float* fP;
    fP = &n1;

    cout << *fP << endl;
    n2 = *fP;

    cout << n2 << endl;
    cout << &n1 << endl;
    cout << fP << endl;

    if (fP == &n1) {
        cout << "igual wow" << endl;
    }

    return 0;
}
*/