cmake_minimum_required(VERSION 3.14)
project(TermostatPID VERSION 0.1.0 LANGUAGES CXX)

# Standard C++17
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Katalog z plikami nagłówkowymi (.hpp)
include_directories(include)

# 1. Pliki źródłowe biblioteki domenowej
set(LOGIKA_SRC
    src/RegulatorPID.cpp
)

# 2. Główny plik wykonywalny aplikacji
add_executable(termostat_app src/main.cpp ${LOGIKA_SRC})

# 3. Konfiguracja GoogleTest (gtest) przez FetchContent
include(FetchContent)
FetchContent_Declare(
  googletest
  URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
# Zapobiega nadpisywaniu opcji kompilatora Windows MSVC
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

# Umożliwia użycie CTest (wymagane dla pipeline)
enable_testing()
include(GoogleTest)

# 4. Plik wykonywalny testów jednostkowych
add_executable(unit_tests tests/test_pid.cpp ${LOGIKA_SRC})
target_link_libraries(unit_tests PRIVATE gtest_main)

# Automatyczne wykrywanie testów dla ctest
gtest_discover_tests(unit_tests)