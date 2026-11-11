cmake_minimum_required(VERSION 3.12)

project("GUI_Calculator")

file(GLOB_RECURSE SRC_FILES "source/*.c")

add_executable(${PROJECT_NAME} ${SRC_FILES})