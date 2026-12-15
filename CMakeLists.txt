cmake_minimum_required(VERSION 3.16)

# For a CMake project that does not use libnima. In your CMakeLists.txt:
#
#   add_subdirectory(osal)
#   target_link_libraries(${CMAKE_PROJECT_NAME} nimaltd::osal)
#
# osal is headers only, so the target carries their include path. It is
# INTERFACE, so osal.h finds main.h and the RTOS headers with your own include
# paths and defines. The host tests are a project of their own, in test/.

add_library(osal_lib INTERFACE)
add_library(nimaltd::osal ALIAS osal_lib)

target_include_directories(osal_lib INTERFACE ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_compile_features(osal_lib INTERFACE c_std_11)
