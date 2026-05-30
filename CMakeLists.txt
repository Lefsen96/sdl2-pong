cmake_minimum_required(VERSION 3.7)
project(SDL2-Pong)

find_package(SDL2 REQUIRED)

file(GLOB SOURCES
    ${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp
)
add_executable(pong ${SOURCES})

target_include_directories(pong PRIVATE
    ${SDL2_INCLUDE_DIRS}
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)
target_link_libraries(pong ${SDL2_LIBRARIES})

enable_testing()

add_executable(vec2_tests
    ${CMAKE_CURRENT_SOURCE_DIR}/tests/test_vec2.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/src/Vec2.cpp
)
target_include_directories(vec2_tests PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)
add_test(NAME vec2_tests COMMAND vec2_tests)