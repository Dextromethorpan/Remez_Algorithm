cmake_minimum_required(VERSION 3.10)
project(RemezApproximation)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Add include directories
include_directories(
    ${PROJECT_SOURCE_DIR}/evalPoly
    ${PROJECT_SOURCE_DIR}/findExtremalPoints
    ${PROJECT_SOURCE_DIR}/buildRemezSystem
    ${PROJECT_SOURCE_DIR}/gaussianElimination
    ${PROJECT_SOURCE_DIR}/remezIteration
    ${PROJECT_SOURCE_DIR}/hasConverged
    ${PROJECT_SOURCE_DIR}/remez
)

# Explicitly list where code lives
file(GLOB SOURCES
    "${PROJECT_SOURCE_DIR}/main.cpp"
    "${PROJECT_SOURCE_DIR}/evalPoly/*.cpp"
    "${PROJECT_SOURCE_DIR}/findExtremalPoints/*.cpp"
    "${PROJECT_SOURCE_DIR}/buildRemezSystem/*.cpp"
    "${PROJECT_SOURCE_DIR}/gaussianElimination/*.cpp"
    "${PROJECT_SOURCE_DIR}/remezIteration/*.cpp"
    "${PROJECT_SOURCE_DIR}/hasConverged/*.cpp"
    "${PROJECT_SOURCE_DIR}/remez/*.cpp"
)

add_executable(main ${SOURCES})
