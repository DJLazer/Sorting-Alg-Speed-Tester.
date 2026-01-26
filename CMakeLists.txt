cmake_minimum_required(VERSION 3.10)

project(Sorting-Alg-Speed-Tester)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED True)

set(TARGET_NAME sort_test)

add_executable(${TARGET_NAME}
	src/main.c
	src/array_funcs.c
	src/algs/bubble.c
	src/algs/selection.c
	src/algs/insertion.c
	src/algs/merge.c
)

target_include_directories(${TARGET_NAME} PRIVATE src)
