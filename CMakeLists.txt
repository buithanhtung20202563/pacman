cmake_minimum_required(VERSION 3.22)
project(pacman VERSION 1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)

file(GLOB_RECURSE SOURCES_FILE 
      "src/*.cpp"
      "src/pacman/**/*.cpp"
)

# SFML 3
find_package(SFML 3 REQUIRED COMPONENTS Graphics Window System Audio)

add_executable(pacman ${SOURCES_FILE})

target_include_directories(pacman PRIVATE "src")

# SFML 3 – đúng cách
target_link_libraries(pacman
    SFML::Graphics
    SFML::Window
    SFML::System
    SFML::Audio
    pthread
)

# Copy assets
file(COPY ${CMAKE_CURRENT_SOURCE_DIR}/res DESTINATION ${CMAKE_CURRENT_BINARY_DIR})