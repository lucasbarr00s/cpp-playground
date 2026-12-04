#include <iostream>
#include <iomanip> // nao sei oq é

int main() {
    int valor = 15;

    // ponteiro que guarda endereço de 'valor' reinterpretado para unsigned char
    // reinterpret_cast reinterpreta o valor do endereço para o valor especificado

    // unsigned char ------>>>  [0, 255]
    unsigned char* bytes = reinterpret_cast<unsigned char*>(&valor);

    std::cout << &valor << std::endl;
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

// enderecos de memoria sao escritos em hexadecimal? (base 16)

// O QUE É STATIC_CAST<> ----> converte tipo de uma expressao -> formato: static_cast<type>(expression)