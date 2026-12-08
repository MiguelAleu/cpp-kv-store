# C++ Key-Value Storage Engine

Motor de base de datos clave-valor en memoria con persistencia en disco (Append-Only File) y soporte para conexiones concurrentes mediante sockets TCP, desarrollado desde cero en C++17.

## Características
- [x] Estructura base del proyecto y configuración con CMake.
- [ ] Motor de almacenamiento en memoria (`SET`, `GET`, `DEL`).
- [ ] Persistencia en disco mediante log de operaciones (AOF).
- [ ] Servidor TCP concurrente (multihilo).
- [ ] Expiración de claves (TTL).

## Requisitos y Compilación

Necesitas un compilador compatible con C++17 (GCC o Clang) y CMake (3.14+).

```bash
# 1. Clonar el repositorio
git clone [https://github.com/MiguelAleu/cpp-kv-store.git](https://github.com/MiguelAleu/cpp-kv-store.git)
cd cpp-kv-store

# 2. Compilar con CMake
mkdir build && cd build
cmake ..
cmake --build .

# 3. Ejecutar
./kv_server
