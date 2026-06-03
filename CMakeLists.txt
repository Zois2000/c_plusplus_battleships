cmake_minimum_required(VERSION 3.20)

project(CppBattleships
    VERSION 0.1.0
    LANGUAGES CXX
)

add_executable(battleships
    src/main.cpp
    src/game/gameboard.cpp
    src/map/hex_tile.cpp
    src/map/square_tile.cpp
    src/rendering/console_rendering.cpp
    src/settings/grid_config.cpp
    src/game/ship.cpp
)

target_include_directories(battleships
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

target_compile_features(battleships PRIVATE cxx_std_20)

if(MSVC)
    target_compile_options(battleships PRIVATE
        /W4
        /permissive-
        /EHsc
    )
else()
    target_compile_options(battleships PRIVATE
        -Wall
        -Wextra
        -Wpedantic
        -Wconversion
        -Wsign-conversion
        -Wshadow
        -Wold-style-cast
        -Woverloaded-virtual
        -Wnull-dereference
        -Wdouble-promotion
        -Wformat=2
        -Werror=return-type
    )
endif()

if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(battleships PRIVATE
        -Werror=return-type
    )
endif()