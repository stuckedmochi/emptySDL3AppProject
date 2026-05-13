cmake_minimum_required(VERSION 4.0)

project(EmptyApp)

include(FetchContent)
FetchContent_Declare(DefaultApp
    GIT_REPOSITORY https://github.com/stuckedmochi/defaultApp.git
    GIT_TAG main
)
FetchContent_MakeAvailable(DefaultApp)

add_executable(EmptyApp
    ${defaultapp_SOURCE_DIR}/template/main.cpp
    src/emptyApp.cpp
)
target_link_libraries(EmptyApp PRIVATE DefaultApp)
target_include_directories(EmptyApp PRIVATE 
    ${CMAKE_SOURCE_DIR}/include
)