cmake_minimum_required(VERSION 3.28)

set(SRC
    src/main.cpp
    src/probleme.cpp
    )
set(HEADER
    src/item.hpp
    src/sac.hpp
    src/probleme.hpp
)

set(TEST_SRC 
    test/catch.cpp 
    test/test.cpp
)
set(TEST_HEADER 
    test/catch.hpp
)

project(sac_a_dos)

add_library(sac_a_dos ${SRC} ${HEADER})
target_compile_options(sac_a_dos PUBLIC -g -Wall -Wextra -pedantic)
target_compile_features(sac_a_dos PUBLIC cxx_std_14)
message(${CMAKE_CURRENT_SOURCE_DIR})
target_include_directories(sac_a_dos PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)

add_executable(test ${TEST_SRC} ${TEST_HEADER})
target_link_libraries(test PRIVATE sac_a_dos)
