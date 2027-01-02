cmake_minimum_required(VERSION 3.20)
project(ds_puzzle LANGUAGES C CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(raylib
  GIT_REPOSITORY https://github.com/raysan5/raylib.git
  GIT_TAG 6.2
  GIT_SHALLOW TRUE)
FetchContent_MakeAvailable(raylib)

file(GLOB_RECURSE SOURCES CONFIGURE_DEPENDS src/*.cpp)
add_executable(game ${SOURCES})
target_include_directories(game PRIVATE src)
target_link_libraries(game PRIVATE raylib)

if(MSVC)
  target_compile_options(game PRIVATE /utf-8)
endif()