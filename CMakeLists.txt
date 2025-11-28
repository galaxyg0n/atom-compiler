cmake_minimum_required(VERSION 3.20)

project(atom)

set(CMAKE_CXX_STANDARD 26)

add_executable(atom src/main.cpp
        include/main.hpp
        src/Lexer.cpp
        include/Lexer.hpp)