cmake_minimum_required(VERSION 3.12)
project(jni-native)
set(CMAKE_CXX_STANDARD 17)

find_package(JNI REQUIRED)
include_directories(${JNI_INCLUDE_DIRS})

file(GLOB SRCS src/main/cpp/*.c src/main/cpp/*.cpp)

if (CMAKE_HOST_WIN32)
    set(JAVA_INCLUDE_PATH2 "${JAVA_HOME}/include/win32")
elseif(CMAKE_HOST_APPLE)
    set(JAVA_INCLUDE_PATH2 "${JAVA_HOME}/include/darwin")
elseif(CMAKE_HOST_UNIX)
    set(JAVA_INCLUDE_PATH2 "${JAVA_HOME}/include/linux")
endif()
set(JAVA_INCLUDE_PATH "${JAVA_HOME}/include" "${CMAKE_SOURCE_DIR}/src/main/cpp/include")

add_library(jni-native SHARED ${SRCS})
target_link_libraries(jni-native ${JNI_LIBRARIES})
target_include_directories(jni-native PUBLIC ${JAVA_INCLUDE_PATH} ${JAVA_INCLUDE_PATH2})

include(CTest)
enable_testing()
