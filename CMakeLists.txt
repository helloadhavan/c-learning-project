cmake_minimum_required(VERSION 3.16)

project(MyProject LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(guess_the_number guess_the_number/main.cpp)
add_executable(censor_content censor_content/main.cpp)
add_executable(json_parser, min-json-parser/main.cpp)