add_executable(complex_demo main.cpp complex.cpp)
target_include_directories(complex_demo PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
cpp_lab_set_warnings(complex_demo)
cpp_lab_enable_sanitizers(complex_demo)