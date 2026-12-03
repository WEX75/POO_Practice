cmake_minimum_required(VERSION 3.20)
project(POO_Practice)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
add_compile_options(-Wall -Wextra)

# Detecteaza automat orice .cpp pus in Tema1, Tema2 sau Tema3
file(GLOB_RECURSE EXERCITII CONFIGURE_DEPENDS
        "Tema1/*.cpp"
        "Tema2/*.cpp"
        "Tema3/*.cpp"
)

foreach(fisier ${EXERCITII})
    get_filename_component(nume ${fisier} NAME_WE)
    get_filename_component(dir ${fisier} DIRECTORY)
    get_filename_component(folder ${dir} NAME)
    add_executable(${folder}_${nume} ${fisier}
            Tema2/Tema2_Exercitii.cpp)
endforeach()