cmake_minimum_required(VERSION 3.16)
project(Template LANGUAGES CXX) # Change project name by modifying the first parameter here

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Tell CMake where SFML is
# (Adjust this path to your actual SFML folder)
set(SFML_DIR "C:/CPPLibs/SFML-2.6.2 13.1.0/lib/cmake/SFML")

# Find SFML
find_package(SFML 2.6 COMPONENTS system window graphics audio REQUIRED)

# Collect sources
file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS source/*.cpp)
file(GLOB_RECURSE HEADERS CONFIGURE_DEPENDS include/*.hpp)

# Create executable
add_executable(${PROJECT_NAME} ${SOURCES} ${HEADERS})

# Include headers
target_include_directories(${PROJECT_NAME} PRIVATE include)

# Link SFML
target_link_libraries(${PROJECT_NAME} PRIVATE sfml-system sfml-window sfml-graphics sfml-audio)

# Copy SFML DLLs next to the executable (Windows convenience)
if (WIN32)
    add_custom_command(TARGET ${PROJECT_NAME} POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_directory
        "${SFML_DIR}/../../../bin" $<TARGET_FILE_DIR:${PROJECT_NAME}>
    )
endif()

# To create the build files (powershell):

# This creates the build files the program normally
# cmake -S . -B build -G "MinGW Makefiles"

# This creates the build files with the specified compiler (13.1.0 is the working compiler for 2.6.2)
# cmake -S . -B build -G "MinGW Makefiles" `
#  -DCMAKE_C_COMPILER="C:/64-bit WinLibs MSVCRT 13.1.0 MinGW/mingw64/bin/gcc.exe" `
#  -DCMAKE_CXX_COMPILER="C:/64-bit WinLibs MSVCRT 13.1.0 MinGW/mingw64/bin/g++.exe"

# To build the program and compile it (powershell):
# cmake --build build
 
# To run your program (powershell):
# ./build/SFMLTemplate.exe

# MAKE SURE YOU ARE USING THE RIGHT COMPILER FOR SFML VERSION!

