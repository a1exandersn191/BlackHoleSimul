cmake_minimum_required(VERSION 4.1)
project(BlackHole)

set(CMAKE_CXX_STANDARD 26)


find_package(OpenGL REQUIRED)
find_package(GLUT REQUIRED)


add_executable(BlackHole main.cpp)

target_link_libraries(BlackHole
                      ${OPENGL_LIBRARIES}
                      glut
                    )