#include <iostream>
#include <memory>

using namespace std;

void duplicar(int* x){
    if(x){
        *x *= 2;
    }
}

void triplicar(int& x){x *= 3;}


int main() {
int num;
int* pNum = &num;


cout << "Entre com o numero que deseja realizar as operaçoe: " << "\n";
cin >> num;

duplicar(pNum);
cout << "Valor apos dobrar: "<< num << "\n";

triplicar(num);
cout << "valor apos triplicar "<< num << "\n";

int* pHeap = new int (42);
cout << "valor alocado na memoria dinamicamente usando New: " << *pHeap << "\n";
delete(pHeap);

    return 0;
}