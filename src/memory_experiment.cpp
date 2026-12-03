#include <iostream>
#include <iomanip> // nao sei oq é

int main() {
    int valor = 10;

    // ponteiro que guarda endereço de 'valor' convertido para unsigned char
    // reinterpret_cast reinterpreta o valor do endereço para o valor especificado
    unsigned char* bytes = reinterpret_cast<unsigned char*>(&valor);

    for(std::size_t i = 0; i < sizeof(valor); i++)
    {
        std::cout
                << std::hex
                << std::setw(2)
                << std::setfill('0')
                << static_cast<unsigned int>(bytes[i])
                << " ";
    }
    return 0;
}