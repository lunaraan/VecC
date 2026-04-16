cmake_minimum_required(VERSION 3.31)
project(VecC C)

set(CMAKE_C_STANDARD 23)

add_executable(VecC main.c
        Vector.c)
