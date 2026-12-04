#pragma once

#include <iostream>
#include <iomanip>

class HexViewer {
    private:
        int valor;

    public:
    HexViewer(int valor) : valor(valor) { }

    void conversao_para_bytes() {
        unsigned char* bytes = reinterpret_cast<unsigned char*>(&valor);

        for (size_t i = 0; i < sizeof(valor); i++) 
        {
            std::cout
                    << std::hex
                    << std::setw(2)
                    << std::setfill('0')
                    << static_cast<unsigned int>(bytes[i])
                    << " ";
        }   
    }
};