#include <iostream>

float convercao_para_float(int n) {
    return static_cast<float>(n);
}

char conversao_para_char(int n) {
    return static_cast<unsigned char>(n);
}

int main() {
    int num;

    std::cin >> num;
    float r1 = convercao_para_float(num);
    unsigned char r2 = conversao_para_char(num);

    std::cout << "Resultado em float (x/3): " << r1 / 3 << std::endl;
    std::cout << "Resultado em char: " << r2 << std::endl;

    return 0;
}