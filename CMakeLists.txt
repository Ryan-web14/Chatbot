cmake_minimum_required(VERSION 3.16)

project(chatbot
        VERSION 1.0.0
        DESCRIPTION "Rule-based console chatbot"
        LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

file(GLOB CHATBOT_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/Chatbot_c++/*.cpp")

add_executable(chatbot ${CHATBOT_SOURCES})

target_include_directories(chatbot PRIVATE "${CMAKE_CURRENT_SOURCE_DIR}/Chatbot_c++")

if(MSVC)
    target_compile_options(chatbot PRIVATE /W4)
else()
    target_compile_options(chatbot PRIVATE -Wall -Wextra)
endif()
