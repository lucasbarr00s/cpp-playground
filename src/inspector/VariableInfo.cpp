#pragma once

#include <iostream>
#include <string>

// VariableInfo.h
class VariableInfo {
    private:
        std::string name;
        std::string type;
        const void* p = NULL;
        size_t size;

    public:
    VariableInfo(std::string name, std::string type, const void* p, size_t size)
    : name(name), type(type), p(p), size(size)
    { }

    void display() { 
        std::cout << " " << std::endl;
        
        std::cout << " << DADOS DA VARIAVEL >> " << std::endl;

        std::cout << "NAME " << name << std::endl;
        std::cout << "TYPE " << type << std::endl;
        std::cout << "ADRESS " << p << std::endl;
        std::cout << "SIZE " << size << " bytes" << std::endl;

        std::cout << " " << std::endl;
    }
};