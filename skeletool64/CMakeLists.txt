cmake_minimum_required(VERSION 3.28)
project(skeletool64)
set(CXX_STANDARD 17)
set(CXX_STANDARD_REQUIRED TRUE)

list(APPEND CMAKE_MODULE_PATH ${PROJECT_SOURCE_DIR}/cmake)

find_package(assimp                 REQUIRED)
find_package(CImg                   REQUIRED)
find_package(Lua        5.4 EXACT   REQUIRED)
find_package(Luac       5.4 EXACT   REQUIRED)
find_package(yaml-cpp   0.8         REQUIRED)
find_package(PNG                    REQUIRED)
find_package(TIFF                   REQUIRED)

if (assimp_FOUND AND (
    ((${assimp_VERSION_MAJOR} EQUAL 5) AND (${assimp_VERSION_MINOR} GREATER_EQUAL 4)) OR
    ((${assimp_VERSION_MAJOR} EQUAL 6) AND (${assimp_VERSION_MINOR} EQUAL 0) AND (${assimp_VERSION_PATCH} LESS 4))
))
    message(FATAL_ERROR "Found assimp version '${assimp_VERSION}'. Versions in range [5.4.0, 6.0.4) are buggy and unsupported.")
endif()

add_subdirectory(lua)
add_subdirectory(src)

add_executable(skeletool64)
target_include_directories(skeletool64 PRIVATE
    ${LUA_INCLUDE_DIR}
)
target_link_libraries(skeletool64 PRIVATE
    assimp::assimp
    cimg::cimg
    PNG::PNG
    TIFF::TIFF
    ${LUA_LIBRARIES}
    yaml-cpp::yaml-cpp

    core
    lua_scripts
)

install(TARGETS skeletool64)
