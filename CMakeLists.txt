cmake_minimum_required(VERSION 3.14)
project(CppKVStore VERSION 0.1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra -pedantic)
endif()

find_package(Threads REQUIRED)

include_directories(include)

add_executable(kv_server
    src/main.cpp
    src/StorageEngine.cpp
)

target_link_libraries(kv_server PRIVATE Threads::Threads)
