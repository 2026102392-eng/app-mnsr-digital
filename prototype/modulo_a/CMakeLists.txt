cmake_minimum_required(VERSION 3.20)

project(ModuloA C)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

add_executable(roteiros
    main.c
    roteiros.c
)

add_executable(testes
    testes.c
    roteiros.c
)

enable_testing()
add_test(NAME TestesModuloA COMMAND testes)
