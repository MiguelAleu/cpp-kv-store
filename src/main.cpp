#include "StorageEngine.hpp"

int main() {
    std::cout << "C++ Key-Value Storage Engine inicializado correctamente.\n";

    StorageEngine base;
    base.set("Miguel", "1234");

    auto valor = base.get("Miguel");
    if (valor) { // true si contiene un valor, false si es std::nullopt
        std::cout << "Encontrado: " << *valor << '\n';
    } else {
        std::cout << "No existe\n";
    }

    base.del("Miguel");

    valor = base.get("Miguel");
    if (valor) { // true si contiene un valor, false si es std::nullopt
        std::cout << "Encontrado: " << *valor << '\n';
    } else {
        std::cout << "No existe\n";
    }

}
