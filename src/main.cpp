#include <iostream>
#include <string>
#include <typeinfo>

#include "inspector/VariableInfo.cpp"
#include "inspector/HexViewer.h"

#define GET_NAME(x) #x

using namespace std;

int main() {
    int valor = 100;

    VariableInfo vinfo(GET_NAME(valor), typeid(valor).name(), &valor, sizeof(valor));

    HexViewer hv(valor);

    hv.conversao_para_bytes();

    return 0;
}