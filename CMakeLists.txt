cmake_minimum_required(VERSION 3.10)

# Nama Project Lu
project(SistemTiketBioskop)

# Set standar C++ yang dipakai
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Daftarkan folder include supaya header-nya kebaca
include_directories(include)

# Cari semua file .cpp di folder src
file(GLOB SOURCES "src/*.cpp")

# Daftarkan executable utama programnya
add_executable(SistemTiketBioskop ${SOURCES})