#include <iostream>

int main() {
    for (int i = 1; i <= 10; ++i) {
        std::cout << "Tabla del " << i << ":" << std::endl;
        for (int j = 1; j <= 10; ++j) {
            int multiplicacion = i * j;
            if (multiplicacion % 2 == 0)
                std::cout << i << " x " << j << " = " << multiplicacion << " = Es par" << std::endl;
            else
                std::cout << i << " x " << j << " = " << multiplicacion << " = Es impar" << std::endl;
        }
        std::cout << std::endl;
    }
    return 0;
}