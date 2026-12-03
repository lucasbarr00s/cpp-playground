#include <iostream>
#include <string>
#include <typeinfo>

#include "inspector/VariableInfo.cpp"

#define GET_NAME(x) #x

using namespace std;

int main() {
    int valor = 100;

    VariableInfo vinfo(GET_NAME(valor), typeid(valor).name(), &valor, sizeof(valor));

    vinfo.display();

    return 0;
}